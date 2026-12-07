#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_140807870.h"
#define s_1411741b0_35 s_14003bf10_33

#define FD_SLOTS_class_1461da040 FD_SLOTS_class_1461d8840
struct class_1461da040_vtbl { FD_SLOTS_class_1461da040 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461da040_vtbl) == 208, "");
#define FD_FIELDS_class_1461da040 FD_FIELDS_class_1461d8840 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xa0[272]; \
            union { uint32_t f0x1b0_32; float f0x1b0_f32; }; \
            union { uint32_t f0x1b4_32; float f0x1b4_f32; }; \
            uint32_t f0x1b8_32; \
            uint32_t f0x1bc_32; \
            union { uint32_t f0x1c0_32; float f0x1c0_f32; }; \
            uint32_t f0x1c4_32; \
            uint32_t f0x1c8_32; \
            union { uint32_t f0x1cc_32; float f0x1cc_f32; }; \
            uint32_t f0x1d0_32; \
            uint32_t f0x1d4_32; \
            union { uint32_t f0x1d8_32; float f0x1d8_f32; }; \
            uint32_t f0x1dc_32; \
            uint32_t f0x1e0_32; \
            uint8_t f0x1e4_8; \
            uint8_t _pad_0x1e5[11]; \
            uint32_t f0x1f0_32; \
            uint16_t f0x1f4_16; \
            uint8_t f0x1f6_8; \
            uint8_t _pad_0x1f7[1]; \
            uint64_t f0x1f8_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xa0[280]; \
            uint64_t f0x1b8_64; \
        }; \
    };
struct class_1461da040 { union { struct class_1461da040_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461da040 
#ifdef __cplusplus
double vf17(); int32_t vf10(); int32_t vf11(); int32_t vf7(); int32_t vf8(void *a2); int8_t vf22(); struct class_1461da040 * ctor(); struct class_1461da040 * deleting_dtor(uint32_t a2); struct s_1401279b0_32 * vf9(); uint64_t vf25(); void vf12(); void vf21(void *a2); void vf5(struct s_142457f60_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461da040) == 512, "");
#define s_1411741b0_32 class_146628a10
#define s_1411741b0_33 class_146628a10
#define s_1411741b0_34 class_146628a10

struct class_1461d8840;
struct class_1461d8910;
struct class_1461d8938;
struct class_1461da120;
struct class_1461da2d0;
struct class_146307460;

extern const uint8_t g_1461d8840[];
extern uint64_t g_1475a0e30;

void *sub_1411741b0(uint32_t a1);

#ifdef __cplusplus
}
#endif

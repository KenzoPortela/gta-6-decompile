#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#define s_1448dadb0_32 s_140001550_32
#define s_1448dadb0_33 s_140003a10_33
#define s_1448dadb0_34 s_140003fc0_33
#define s_1448dadb0_35 s_140003a10_33

#define FD_SLOTS_class_146697770 FD_SLOTS_class_146695010
struct class_146697770_vtbl { FD_SLOTS_class_146697770 } __attribute__((packed));
_Static_assert(sizeof(struct class_146697770_vtbl) == 144, "");
#define FD_FIELDS_class_146697770 FD_FIELDS_class_146695010 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x70[24]; \
            union { uint64_t f0x88_64; struct class_14667a7f0 *f0x88_p; }; \
            uint8_t _pad_0x90[112]; \
            uint32_t f0x100_32; \
            uint32_t f0x104_32; \
            union { uint32_t f0x108_32; float f0x108_f32; }; \
            union { uint32_t f0x10c_32; float f0x10c_f32; }; \
            uint32_t f0x110_32; \
            uint32_t f0x114_32; \
            uint32_t f0x118_32; \
            uint32_t f0x11c_32; \
            uint32_t f0x120_32; \
            uint32_t f0x124_32; \
            uint32_t f0x128_32; \
            uint8_t f0x12c_8; \
            uint8_t f0x12d_8; \
            uint8_t _pad_0x12e[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x70[168]; \
            uint64_t f0x118_64; \
            uint8_t _pad1_0x120[9]; \
            uint8_t f0x129_8; \
            uint8_t _pad1_0x12a[2]; \
            uint16_t f0x12c_16; \
        }; \
    };
struct class_146697770 { union { struct class_146697770_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146697770 
#ifdef __cplusplus
struct class_146697770 * deleting_dtor(uint32_t a2); uint64_t vf1(); uint64_t vf3(); uint64_t vf9(struct s_14493afc0_1 *a2); void dtor(); void vf17(uint32_t a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146697770) == 304, "");

extern const uint8_t g_146697770[];

uint64_t sub_1448dadb0(void);

#ifdef __cplusplus
}
#endif

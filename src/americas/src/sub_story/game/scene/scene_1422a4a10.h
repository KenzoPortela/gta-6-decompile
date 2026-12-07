#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"

#define FD_SLOTS_class_1461a45f0 FD_SLOTS_class_14630f060
struct class_1461a45f0_vtbl { FD_SLOTS_class_1461a45f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a45f0_vtbl) == 488, "");
#define FD_FIELDS_class_1461a45f0 FD_FIELDS_class_14630f060 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x158_32; \
            uint32_t f0x15c_32; \
            union { uint64_t f0x160_64; struct class_14658ff50 *f0x160_p; }; \
            uint8_t _pad_0x168[128]; \
            uint32_t f0x1e8_32; \
            uint32_t f0x1ec_32; \
            uint32_t f0x1f0_32; \
            uint32_t f0x1f4_32; \
            uint32_t f0x1f8_32; \
            union { uint32_t f0x1fc_32; float f0x1fc_f32; }; \
            union { uint32_t f0x200_32; float f0x200_f32; }; \
            union { uint32_t f0x204_32; float f0x204_f32; }; \
            union { uint32_t f0x208_32; float f0x208_f32; }; \
            union { uint32_t f0x20c_32; float f0x20c_f32; }; \
            union { uint32_t f0x210_32; float f0x210_f32; }; \
            union { uint32_t f0x214_32; float f0x214_f32; }; \
            union { uint32_t f0x218_32; float f0x218_f32; }; \
            union { uint32_t f0x21c_32; float f0x21c_f32; }; \
            union { uint32_t f0x220_32; float f0x220_f32; }; \
            union { uint32_t f0x224_32; float f0x224_f32; }; \
            union { uint32_t f0x228_32; float f0x228_f32; }; \
            uint32_t f0x22c_32; \
            uint8_t f0x230_8; \
            uint8_t _pad_0x231[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x158[160]; \
            uint64_t f0x1f8_64; \
        }; \
    };
struct class_1461a45f0 { union { struct class_1461a45f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a45f0 
#ifdef __cplusplus
int32_t sub_1422a55e0(uint128_t a2); struct class_1461a45f0 * ctor(); struct class_1461a45f0 * deleting_dtor(uint32_t a2); struct s_140669e30_32 * vf9(); uint64_t vf10(); uint64_t vf44(void *a2); void sub_1422a5860(void *a2); void sub_1422a59f0(); void vf25(float a2); void vf26(); void vf31(struct s_14052fd40_0 *a2); void vf42(); void vf59(uint64_t a2, struct s_14052fd40_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a45f0) == 568, "");
struct s_1422a4a80_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422a4a80_0) == 16, "");

struct class_1461a45f0;
struct class_14630f060;
struct s_1422a4a80_0;

extern const uint8_t g_1461a45f0[];
extern const uint8_t g_1461a47d8[];
extern const uint8_t g_1461a47e8[];
extern const uint8_t g_1461a47f8[];
extern const uint8_t g_1461a4808[];
extern const uint8_t g_1461a4818[];

struct class_1461a45f0 *sub_1422a4a10(void);
void sub_1422a4a40(uint64_t a1, struct class_1461a45f0 *a2);
void sub_1422a4a50(uint64_t a1, struct class_14630f060 *a2);
void sub_1422a4a80(struct s_1422a4a80_0 *a1);

#ifdef __cplusplus
}
#endif

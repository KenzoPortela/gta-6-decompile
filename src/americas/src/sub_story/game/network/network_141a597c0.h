#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#define s_141a598b0_32 s_14042aa20_32

#define FD_SLOTS_class_146688110 FD_SLOTS_class_146687200
struct class_146688110_vtbl { FD_SLOTS_class_146688110 } __attribute__((packed));
_Static_assert(sizeof(struct class_146688110_vtbl) == 504, "");
#define FD_FIELDS_class_146688110 FD_FIELDS_class_146687200 \
    union { \
        struct __attribute__((packed)) { \
            union { uint32_t f0x108_32; float f0x108_f32; }; \
            uint8_t f0x10c_8; \
            uint8_t f0x10d_8; \
            uint8_t f0x10e_8; \
            uint8_t f0x10f_8; \
            uint8_t f0x110_8; \
            uint8_t f0x111_8; \
            uint8_t _pad_0x112[2]; \
            uint32_t f0x114_32; \
            uint32_t f0x118_32; \
            uint8_t _pad_0x11c[4]; \
            uint64_t f0x120_64;  \
            uint64_t f0x128_64;  \
            uint8_t f0x130_8; \
            uint8_t _pad_0x131[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x108_64; \
            uint16_t f0x110_16; \
            uint8_t _pad1_0x112[2]; \
            uint64_t f0x114_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x108[5]; \
            uint16_t f0x10d_16; \
        }; \
    };
struct class_146688110 { union { struct class_146688110_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146688110 
#ifdef __cplusplus
int8_t vf30(); int8_t vf40(); struct class_146688110 * deleting_dtor(uint32_t a2); struct s_140032520_53 * vf44(); uint64_t vf1(); uint64_t vf45(); void sub_141a598b0(void *a2); void sub_141b12fb0(struct class_1463cd830 *a2, uint8_t a3); void sub_141b13090(struct class_1463cd830 *a2); void sub_14488af30(); void vf23(); void vf3(uint64_t a2, uint8_t a3); void vf41(struct class_1463cd830 *a2); void vf43(struct class_1463cd830 *a2); void vf5(); void vf53(struct s_14488adb0_1 *a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146688110) == 312, "");
#define s_141a598b0_0 class_1466854c0

struct class_146688110;

extern const uint8_t g_146688110[];

struct class_146688110 *sub_141a597c0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif

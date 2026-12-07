#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_14670b970 FD_SLOTS_class_1463cd890
struct class_14670b970_vtbl { FD_SLOTS_class_14670b970 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670b970_vtbl) == 392, "");
#define FD_FIELDS_class_14670b970 FD_FIELDS_class_1463cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x98_32; \
            uint32_t f0x9c_32; \
            uint32_t f0xa0_32; \
            uint32_t f0xa4_32; \
            uint64_t f0xa8_64; \
            uint8_t f0xb0_8; \
            uint8_t _pad_0xb1[1]; \
            uint32_t f0xb2_32; \
            uint8_t f0xb6_8; \
            uint8_t _pad_0xb7[1]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x98[21]; \
            uint8_t f0xad_8; \
            uint8_t f0xae_8; \
            uint8_t f0xaf_8; \
            uint16_t f0xb0_16; \
            uint8_t _pad1_0xb2[1]; \
            uint8_t f0xb3_8; \
            uint8_t f0xb4_8; \
            uint8_t f0xb5_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x98[21]; \
            uint16_t f0xad_16; \
            uint8_t _pad2_0xaf[6]; \
            uint16_t f0xb5_16; \
        }; \
    };
struct class_14670b970 { union { struct class_14670b970_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670b970 
#ifdef __cplusplus
__regs_t vf45(); int32_t vf14(struct s_14023cbc0_0 *a2); int32_t vf15(struct s_14023cbc0_0 *a2); int32_t vf17(struct s_140004850_16 *a2); int8_t vf42(); struct class_14670b970 * ctor(uint64_t a2); struct class_14670b970 * deleting_dtor(uint32_t a2); uint64_t sub_141d54db0(struct class_1463cd830 *a2); uint64_t vf16(struct s_14023cbc0_0 *a2); uint64_t vf20(); uint64_t vf40(struct class_1463cd830 *a2); uint64_t vf44(struct s_14023cbc0_0 *a2); void sub_144c24bc0(struct class_1463cd830 *a2); void sub_144c24dc0(struct class_1463cd830 *a2); void sub_144c24f00(struct s_140004850_16 *a2); void vf19(struct class_1463cd830 *a2); void vf21(struct s_1402422a0_32 *a2); void vf22(struct class_1463cd830 *a2); void vf41(struct class_1463cd830 *a2); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670b970) == 184, "");

struct class_14670b970;

extern const uint8_t g_14670b970[];

struct class_14670b970 *sub_141a44080(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif

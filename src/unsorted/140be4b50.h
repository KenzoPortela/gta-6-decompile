#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140be4c40_32 s_1400189b0_35
#define s_140be4c40_33 s_140be4460_33

#define FD_SLOTS_class_1461d1f80 \
    fn_t vf0;
struct class_1461d1f80_vtbl { FD_SLOTS_class_1461d1f80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461d1f80_vtbl) == 8, "");
#define FD_SLOTS_class_1461d1f88 \
    fn_t vf0_deleting_dtor;
struct class_1461d1f88_vtbl { FD_SLOTS_class_1461d1f88 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461d1f88_vtbl) == 8, "");
#define FD_FIELDS_class_1461d1f80
struct class_1461d1f80 { union { struct class_1461d1f80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461d1f80 
#ifdef __cplusplus
struct class_1461d1f80 * vf0(uint64_t a2, uint8_t a3, uint128_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461d1f80) == 8, "");
#define FD_FIELDS_class_1461d1f88 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint64_t f0x10_64;  \
            uint8_t _pad_0x18[16]; \
            uint32_t f0x28_32; \
            uint8_t f0x2c_8; \
            uint8_t f0x2d_8; \
            uint8_t _pad_0x2e[2]; \
            uint64_t f0x30_64;  \
            uint16_t f0x38_16; \
            uint16_t f0x3a_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[36]; \
            uint16_t f0x2c_16; \
            uint8_t _pad1_0x2e[10]; \
            uint32_t f0x38_32; \
        }; \
    };
struct class_1461d1f88 { union { struct class_1461d1f88_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461d1f88 
#ifdef __cplusplus
struct class_1461d1f88 * ctor(void *a2, struct s_140040120_33 *a3, uint32_t a4); struct class_1461d1f88 * deleting_dtor(uint64_t a2, uint8_t a3, uint128_t a4); void dtor(uint8_t a2, uint64_t a3, uint128_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461d1f88) == 60, "");
struct s_140be4c40_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be4c40_34) == 24, "");
#define s_140be4c40_0 class_1461d1f88

struct class_1461d1f80;
struct class_1461d1f88;
#define s_140be4c40_0 class_1461d1f88
struct class_1461d1f88;

extern const uint8_t g_1461d1f88[];
extern uint8_t g_147528c90[];

int32_t sub_140be4c40(struct s_140be4c40_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif

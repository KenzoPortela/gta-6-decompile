#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14100cf90_34 s_1401d85a0_41

#define FD_SLOTS_class_1461b1b80 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1461b1b80_vtbl { FD_SLOTS_class_1461b1b80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1b80_vtbl) == 48, "");
#define FD_FIELDS_class_1461b1b80 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_1461b1b80 { union { struct class_1461b1b80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b1b80 
#ifdef __cplusplus
int32_t sub_14100cf90(struct class_1461ab580 *a2, uint64_t a3); int32_t vf1(void *a2, uint64_t a3, struct s_140004ce0_1 *a4); int32_t vf2(struct class_1461ab580 *a2, uint64_t a3); struct class_1461b1b80 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1b80) == 32, "");
struct s_14100cf90_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[8];
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100cf90_32) == 32, "");
struct s_14100cf90_33 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100cf90_33) == 24, "");
#define s_14100cf90_1 class_1461ab580
#define s_14100cf90_0 class_1461b1b80

struct class_1461b1b80;
#define s_14100cf90_1 class_1461ab580
struct class_1461ab580;


#ifdef __cplusplus
}
#endif

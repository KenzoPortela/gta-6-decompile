#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ad00d0_1 s_14002dec0_36

#define FD_SLOTS_class_1465c64e0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1465c64e0_vtbl { FD_SLOTS_class_1465c64e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c64e0_vtbl) == 88, "");
#define FD_FIELDS_class_1465c64e0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_1465c64e0 { union { struct class_1465c64e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c64e0 
#ifdef __cplusplus
int8_t vf4(struct s_14002dec0_36 *a2); struct class_1465c64e0 * ctor(); struct class_1465c64e0 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c64e0) == 40, "");
struct s_140ad00d0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint32_t f0x24_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad00d0_32) == 48, "");
struct s_140ad00d0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad00d0_33) == 40, "");
struct s_140ad00d0_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad00d0_34) == 48, "");

struct class_1465c64e0;
struct s_14002dec0_36;

int32_t sub_140ad01b0(uint32_t a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a91aa0_0 s_1400016d0_33
#define s_141a91d70_32 s_14008e810_0
#define s_141a91d70_37 s_1413a8250_32
#define s_141a91aa0_33 s_140040ec0_34
#define s_141a91aa0_36 s_140040ec0_34
#define s_141a91aa0_37 s_141a91aa0_34
#define s_141a91d70_33 s_140c78820_37
#define s_141a91d70_36 s_141a91d70_35

#define FD_SLOTS_class_1466600d8 \
    fn_t vf0_deleting_dtor;
struct class_1466600d8_vtbl { FD_SLOTS_class_1466600d8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466600d8_vtbl) == 8, "");
#define FD_FIELDS_class_1466600d8 \
    uint8_t f0x8_8; \
    uint8_t f0x9_8; \
    uint8_t _pad_0xa[6]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;
struct class_1466600d8 { union { struct class_1466600d8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466600d8 
#ifdef __cplusplus
struct class_1466600d8 * ctor(); struct class_1466600d8 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466600d8) == 32, "");
struct s_141a91aa0_32 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a91aa0_32) == 4232, "");
struct s_141a91aa0_34 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint64_t f0x44_64;
    uint8_t _pad_0x4c[8];
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a91aa0_34) == 85, "");
struct s_141a91aa0_35 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a91aa0_35) == 4232, "");
struct s_141a91d70_34 {
    uint8_t _pad_0x0[1176];
    uint16_t f0x498_16;
    uint8_t _pad_0x49a[438];
    uint64_t f0x650_64;
    uint8_t _pad_0x658[376];
    uint64_t f0x7d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a91d70_34) == 2008, "");
struct s_141a91d70_35 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[303];
            uint8_t f0x137_8;
            uint8_t _pad_0x138[864];
            uint16_t f0x498_16;
            uint8_t _pad_0x49a[254];
            uint32_t f0x598_32;
            uint8_t _pad_0x59c[484];
            uint64_t f0x780_64;
            uint8_t _pad_0x788[64];
            uint32_t f0x7c8_32;
            uint8_t _pad_0x7cc[2];
            uint8_t f0x7ce_8;
            uint8_t _pad_0x7cf[1];
            uint64_t f0x7d0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1435];
            uint32_t f0x59b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a91d70_35) == 2008, "");
#define s_141a91aa0_1 class_1466600d8
#define s_141a91d70_0 class_1466605f0
#define s_141a91a50_32 class_1466d1ac0

struct class_1466600d8;
struct class_1466605f0;
struct s_1400016d0_33;

int32_t sub_141a91aa0(struct s_141a91aa0_0 *a1, struct class_1466600d8 *a2);
void sub_141a91d70(struct class_1466605f0 *a1);

#ifdef __cplusplus
}
#endif

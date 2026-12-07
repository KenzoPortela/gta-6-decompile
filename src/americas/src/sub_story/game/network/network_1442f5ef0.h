#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442f5fa0_32 s_140001440_32
#define s_1442f5fa0_36 s_1402d7080_32
#define s_1442f5fa0_39 s_14158aba0_33
#define s_1442f5fa0_40 s_1400095a0_32
#define s_1442f5fa0_41 s_140001440_34
#define s_1442f5fa0_44 s_1400044d0_16
#define s_1442f5fa0_45 s_14013b300_32
#define s_1442f6300_34 s_140080e00_33
#define s_1442f6430_32 s_140c2e460_34
#define s_1442f6430_34 s_1400189b0_35

#define FD_SLOTS_class_1465ca610 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5;
struct class_1465ca610_vtbl { FD_SLOTS_class_1465ca610 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ca610_vtbl) == 48, "");
#define FD_FIELDS_class_1465ca610 \
    union { uint64_t f0x8_64; struct class_1465ca790 *f0x8_p; }; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7]; \
    uint64_t f0x18_64;
struct class_1465ca610 { union { struct class_1465ca610_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ca610 
#ifdef __cplusplus
int32_t vf5(struct s_1442f6300_0 *a2, struct s_1442f5fa0_2 *a3); struct class_1465ca610 * ctor(struct class_1465ca790 *a2); struct class_1465ca610 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ca610) == 32, "");
struct s_1442f5fa0_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f5fa0_2) == 72, "");
struct s_1442f5fa0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f5fa0_34) == 40, "");
struct s_1442f5fa0_35 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f5fa0_35) == 48, "");
struct s_1442f5fa0_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f5fa0_37) == 40, "");
struct s_1442f5fa0_38 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f5fa0_38) == 48, "");
struct s_1442f5fa0_42 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[728];
            uint32_t f0x2d8_32;
            uint8_t _pad_0x2dc[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[731];
            uint32_t f0x2db_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f5fa0_42) == 735, "");
struct s_1442f5fa0_43 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[56];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f5fa0_43) == 204, "");
struct s_1442f6300_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[220];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[44];
    uint32_t f0x114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f6300_0) == 280, "");
struct s_1442f6300_32 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[68];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f6300_32) == 204, "");
struct s_1442f6300_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f6300_33) == 72, "");
struct s_1442f6430_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442f6430_33) == 32, "");
#define s_1442f5fa0_33 class_14653e240

struct class_1465ca610;
struct class_1465ca790;
struct s_1442f5fa0_2;
struct s_1442f6300_0;

extern const uint8_t g_1465ca610[];

int8_t class_1465ca610__vf0(uint64_t a1, uint32_t a2);
void *class_1465ca610__vf1(uint64_t a1, void *a2);
uint64_t sub_1442f6300(struct s_1442f6300_0 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a761d0_0 s_14015b7f0_0
#define s_140a762b0_0 s_14015b7f0_0
#define s_140a75fc0_33 s_14001b020_1
#define s_140a76130_0 s_14004cb50_0
#define s_140a76360_0 s_140a761e0_0
#define s_140a76200_33 s_14004cba0_33
#define s_140a76200_34 s_14001b020_1

#define FD_SLOTS_class_1465a3ce0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465a3ce0_vtbl { FD_SLOTS_class_1465a3ce0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a3ce0_vtbl) == 32, "");
#define FD_FIELDS_class_1465a3ce0 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[1248]; \
    uint32_t f0x4f0_32;
struct class_1465a3ce0 { union { struct class_1465a3ce0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a3ce0 
#ifdef __cplusplus
struct class_1465a3ce0 * ctor(); struct class_1465a3ce0 * vf0(uint32_t a2); void * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a3ce0) == 1268, "");
struct s_140a761e0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint64_t f0xc_64;
            uint32_t f0x14_32;
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[2];
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[25];
            uint8_t f0x19_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a761e0_0) == 32, "");
struct s_140a76200_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76200_0) == 16, "");
struct s_140a76200_32 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a76200_32) == 264, "");
#define s_140a76130_2 class_1465a3ce0
#define s_140a75fc0_32 class_146628a10

struct class_1465a3ce0;
struct s_14004cb50_0;
#define s_140a76130_2 class_1465a3ce0
struct class_1465a3ce0;
struct s_14015b7f0_0;
struct s_140a761e0_0;
struct s_140a76200_0;
struct s_14015b7f0_0;
struct s_140a761e0_0;

extern const uint8_t g_1465a3ce0[];

uint64_t sub_140a75fc0(void *a1, uint64_t a2, uint32_t a3, struct class_1465a3ce0 *a4);
uint64_t sub_140a76130(struct s_140a76130_0 *a1, uint64_t a2, struct s_140a76130_2 *a3);
void sub_140a761d0(struct s_140a761d0_0 *a1, void *a2);
void sub_140a761e0(struct s_140a761e0_0 *a1, void *a2);
void sub_140a76200(struct s_140a76200_0 *a1, uint64_t a2);
struct s_140a762b0_0 *sub_140a762b0(struct s_140a762b0_0 *a1);
struct s_140a76360_0 *sub_140a76360(struct s_140a76360_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif

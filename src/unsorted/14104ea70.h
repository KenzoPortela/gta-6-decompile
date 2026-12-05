#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14104eaf0_0 s_140073030_34
#define s_144ede720_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0

#define FD_SLOTS_class_1464011d8 \
    fn_t vf0_deleting_dtor;
struct class_1464011d8_vtbl { FD_SLOTS_class_1464011d8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464011d8_vtbl) == 8, "");
#define FD_FIELDS_class_1464011d8 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_1464011d8 { union { struct class_1464011d8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464011d8 
#ifdef __cplusplus
struct class_1464011d8 * ctor(); struct class_1464011d8 * deleting_dtor(uint32_t a2); void * sub_14104eaf0(void *a2); void dtor(); void sub_141d56be0(); void sub_145d574f0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464011d8) == 32, "");
struct s_14104ea70_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104ea70_1) == 72, "");
struct s_14104eab0_0 {
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64;
    uint32_t f0x288_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104eab0_0) == 652, "");

struct class_1464011d8;
struct s_14104ea70_1;
struct s_14104eab0_0;
struct s_140015390_0;

extern uint64_t g_14875ee50;
extern uint64_t g_14abc3b70;

void sub_14104ea70(struct s_144ede720_0 *a1, struct s_14104ea70_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
uint64_t sub_14104eab0(struct s_14104eab0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif

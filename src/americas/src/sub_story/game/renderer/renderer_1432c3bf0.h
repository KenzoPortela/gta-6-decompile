#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432c3cd0_32 s_140ed14d0_32
#define s_1432c3cd0_33 s_140ed14d0_33

#define FD_SLOTS_class_1463ea280 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1463ea280_vtbl { FD_SLOTS_class_1463ea280 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ea280_vtbl) == 32, "");
#define FD_FIELDS_class_1463ea280 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64; \
    uint8_t f0x20_8; \
    uint32_t f0x21_32; \
    uint8_t _pad_0x25[3]; \
    uint64_t f0x28_64;
struct class_1463ea280 { union { struct class_1463ea280_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ea280 
#ifdef __cplusplus
struct class_1463ea280 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ea280) == 48, "");
struct s_1432c3bf0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[2];
    uint16_t f0x3a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432c3bf0_0) == 60, "");
struct s_1432c3f30_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint8_t f0x28_8;
    uint16_t f0x29_16;
    uint8_t _pad_0x2b[5];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432c3f30_0) == 60, "");

struct class_1463e5710;
struct class_1463ea280;
struct class_14659e650;
struct s_1432c3bf0_0;
struct s_1432c3f30_0;

extern const uint8_t g_1463ea280[];
extern uint64_t g_146b046e0;

void sub_1432c3bf0(struct s_1432c3bf0_0 *a1);
struct class_1463e5710 *sub_1432c3c90(void);
uint64_t sub_1432c3cd0(uint32_t a1);
int8_t class_1463e57b0__vf1(uint64_t a1, uint32_t a2);
void *class_1463e57b0__vf2(uint64_t a1, void *a2);
struct class_14659e650 *sub_1432c3ed0(void);
struct s_1432c3f30_0 *sub_1432c3ee0(void);
void sub_1432c3f10(uint64_t a1, struct s_1432c3f30_0 *a2);
void sub_1432c3f20(uint64_t a1, struct s_1432c3bf0_0 *a2);
struct s_1432c3f30_0 *sub_1432c3f30(struct s_1432c3f30_0 *a1);

#ifdef __cplusplus
}
#endif

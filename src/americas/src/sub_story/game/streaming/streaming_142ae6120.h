#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ae6120_32 s_140014650_34

#define FD_SLOTS_class_1463231d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1463231d0_vtbl { FD_SLOTS_class_1463231d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463231d0_vtbl) == 32, "");
#define FD_FIELDS_class_1463231d0 \
    uint8_t _pad_0x8[24]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[12];
struct class_1463231d0 { union { struct class_1463231d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463231d0 
#ifdef __cplusplus
struct class_1463231d0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463231d0) == 48, "");
struct s_142ae6120_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[2];
    uint16_t f0x5a_16;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[2];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[56];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[8];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ae6120_0) == 200, "");
struct s_142ae6280_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[72];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ae6280_0) == 212, "");

struct class_14659e650;
struct s_142ae6120_0;
struct s_142ae6280_0;

extern uint64_t g_146989c70;

void sub_142ae6120(struct s_142ae6120_0 *a1);
struct class_14659e650 *sub_142ae6220(void);
struct s_142ae6280_0 *sub_142ae6230(void);
void sub_142ae6260(uint64_t a1, struct s_142ae6280_0 *a2);
void sub_142ae6270(uint64_t a1, struct s_142ae6120_0 *a2);
struct s_142ae6280_0 *sub_142ae6280(struct s_142ae6280_0 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cb5900_33 s_1400fb700_33
#define s_140cb5900_34 s_1406710f0_33
#define s_140cb5900_35 s_140003ab0_36

#define FD_SLOTS_class_1463091a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1463091a0_vtbl { FD_SLOTS_class_1463091a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463091a0_vtbl) == 32, "");
#define FD_FIELDS_class_1463091a0 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[24]; \
    uint16_t f0x30_16; \
    uint8_t _pad_0x32[2]; \
    uint32_t f0x34_32; \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4]; \
    uint64_t f0x50_64; \
    uint8_t f0x58_8; \
    uint8_t _pad_0x59[7]; \
    uint64_t f0x60_64; \
    uint64_t f0x68_64; \
    uint8_t f0x70_8;
struct class_1463091a0 { union { struct class_1463091a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463091a0 
#ifdef __cplusplus
struct class_1463091a0 * ctor(uint64_t a2); struct class_1463091a0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463091a0) == 113, "");
#define s_140cb5900_32 class_146628a10

struct class_1463091a0;

extern const uint8_t g_1463091a0[];
extern const uint8_t g_1463091c0[];
extern uint64_t g_147bc4fd8;

void sub_140cb5900(void *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418aef90_32 s_140001550_32
#define s_1418aef90_33 s_140003a10_33
#define s_1418aef90_34 s_140003fc0_33
#define s_1418aef90_35 s_140a79160_32

#define FD_SLOTS_class_1463e5b30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e5b30_vtbl { FD_SLOTS_class_1463e5b30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e5b30_vtbl) == 72, "");
#define FD_FIELDS_class_1463e5b30 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[60]; \
    uint64_t f0x48_64; \
    uint32_t f0x50_32; \
    uint32_t f0x54_32; \
    uint64_t f0x58_64; \
    uint32_t f0x60_32; \
    uint32_t f0x64_32; \
    uint64_t f0x68_64; \
    uint32_t f0x70_32; \
    uint32_t f0x74_32; \
    uint64_t f0x78_64;  \
    uint32_t f0x80_32; \
    uint32_t f0x84_32; \
    uint64_t f0x88_64;
struct class_1463e5b30 { union { struct class_1463e5b30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e5b30 
#ifdef __cplusplus
struct class_1463e5b30 * ctor(); struct class_1463e5b30 * deleting_dtor(uint32_t a2); struct class_1463ea3f0 * sub_1418aef90(); uint64_t vf4(); void dtor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e5b30) == 144, "");
#define s_1418aef90_0 class_1463e5b30

struct class_1463e5b30;
struct class_1463ea3f0;

extern const uint8_t g_1463ea3f0[];


#ifdef __cplusplus
}
#endif

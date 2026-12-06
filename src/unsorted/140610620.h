#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466fdb10 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1466fdb10_vtbl { FD_SLOTS_class_1466fdb10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466fdb10_vtbl) == 64, "");
#define FD_SLOTS_class_1466fdb50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1466fdb50_vtbl { FD_SLOTS_class_1466fdb50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466fdb50_vtbl) == 32, "");
#define FD_FIELDS_class_1466fdb10 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint64_t f0x10_64; \
    uint8_t _pad_0x18[8]; \
    uint64_t f0x20_64; \
    uint64_t f0x28_64; \
    uint64_t f0x30_64; \
    uint8_t _pad_0x38[8]; \
    uint64_t f0x40_64; \
    uint64_t f0x48_64;  \
    uint64_t f0x50_64;  \
    uint64_t f0x58_64;
struct class_1466fdb10 { union { struct class_1466fdb10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466fdb10 
#ifdef __cplusplus
int8_t sub_144c11690(uint32_t a2); int8_t vf1(uint64_t a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6); int8_t vf5(uint64_t a2); struct class_1466fdb10 * ctor(uint8_t a2, void *a3, void *a4); struct class_1466fdb10 * deleting_dtor(uint32_t a2); uint64_t vf3(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5); uint64_t vf4(); uint64_t vf6(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466fdb10) == 96, "");
#define FD_FIELDS_class_1466fdb50 \
    uint64_t f0x8_64;
struct class_1466fdb50 { union { struct class_1466fdb50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466fdb50 
#ifdef __cplusplus
int8_t vf1(); int8_t vf2(void *a2, uint64_t a3); int8_t vf3(void *a2, uint64_t a3); struct class_1466fdb50 * ctor(); struct class_1466fdb50 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466fdb50) == 16, "");

struct class_1466fdb10;
struct class_1466fdb50;

extern const uint8_t g_1466fdb10[];

void sub_140610680(uint64_t a1);

#ifdef __cplusplus
}
#endif

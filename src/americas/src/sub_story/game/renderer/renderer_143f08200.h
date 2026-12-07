#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146565aa0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146565aa0_vtbl { FD_SLOTS_class_146565aa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146565aa0_vtbl) == 32, "");
#define FD_FIELDS_class_146565aa0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[128]; \
    uint32_t f0x98_32; \
    uint32_t f0x9c_32; \
    uint64_t f0xa0_64;  \
    uint8_t _pad_0xa8[128]; \
    uint32_t f0x128_32; \
    uint32_t f0x12c_32; \
    uint64_t f0x130_64;
struct class_146565aa0 { union { struct class_146565aa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146565aa0 
#ifdef __cplusplus
struct class_146565aa0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146565aa0) == 312, "");

struct class_146565aa0;

extern const uint8_t g_146565aa0[];
extern uint64_t g_149963f20;
extern uint8_t g_149963f28[];
extern uint32_t g_149963f2c;
extern uint64_t g_149963f30;
extern uint8_t g_149963f38[];
extern uint8_t g_149963fb8[];
extern uint32_t g_149963fbc;
extern uint64_t g_149963fc0;
extern uint8_t g_149963fc8[];
extern uint8_t g_149964048[];
extern uint32_t g_14996404c;
extern uint64_t g_149964050;
extern uint8_t g_149964058[];

void sub_143f08200(void);

#ifdef __cplusplus
}
#endif

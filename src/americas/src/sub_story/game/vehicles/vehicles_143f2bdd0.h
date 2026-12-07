#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146560a00 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146560a00_vtbl { FD_SLOTS_class_146560a00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146560a00_vtbl) == 32, "");
#define FD_FIELDS_class_146560a00 \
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
struct class_146560a00 { union { struct class_146560a00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146560a00 
#ifdef __cplusplus
struct class_146560a00 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146560a00) == 312, "");

struct class_146560a00;

extern const uint8_t g_146560a00[];
extern uint8_t g_149930e20[];
extern uint32_t g_149930e24;
extern uint64_t g_149930e28;
extern uint8_t g_149930e30[];
extern uint8_t g_149930eb0[];
extern uint32_t g_149930eb4;
extern uint64_t g_149930eb8;
extern uint8_t g_149930ec0[];
extern uint8_t g_149930f40[];
extern uint32_t g_149930f44;
extern uint64_t g_149930f48;
extern uint8_t g_149930f50[];

void sub_143f2bdd0(void);

#ifdef __cplusplus
}
#endif

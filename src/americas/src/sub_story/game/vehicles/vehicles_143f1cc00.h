#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146562a20 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146562a20_vtbl { FD_SLOTS_class_146562a20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146562a20_vtbl) == 32, "");
#define FD_FIELDS_class_146562a20 \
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
struct class_146562a20 { union { struct class_146562a20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146562a20 
#ifdef __cplusplus
struct class_146562a20 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146562a20) == 312, "");

struct class_146562a20;

extern const uint8_t g_146562a20[];
extern uint64_t g_149944918;
extern uint8_t g_149944920[];
extern uint32_t g_149944924;
extern uint64_t g_149944928;
extern uint8_t g_149944930[];
extern uint8_t g_1499449b0[];
extern uint32_t g_1499449b4;
extern uint64_t g_1499449b8;
extern uint8_t g_1499449c0[];
extern uint8_t g_149944a40[];
extern uint32_t g_149944a44;
extern uint64_t g_149944a48;
extern uint8_t g_149944a50[];

void sub_143f1cc00(void);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146566960 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146566960_vtbl { FD_SLOTS_class_146566960 } __attribute__((packed));
_Static_assert(sizeof(struct class_146566960_vtbl) == 32, "");
#define FD_FIELDS_class_146566960 \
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
struct class_146566960 { union { struct class_146566960_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146566960 
#ifdef __cplusplus
struct class_146566960 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146566960) == 312, "");

struct class_146566960;

extern const uint8_t g_146566960[];
extern uint64_t g_1499700b8;
extern uint8_t g_1499700c0[];
extern uint32_t g_1499700c4;
extern uint64_t g_1499700c8;
extern uint8_t g_1499700d0[];
extern uint8_t g_149970150[];
extern uint32_t g_149970154;
extern uint64_t g_149970158;
extern uint8_t g_149970160[];
extern uint8_t g_1499701e0[];
extern uint32_t g_1499701e4;
extern uint64_t g_1499701e8;
extern uint8_t g_1499701f0[];

void sub_143f00850(void);

#ifdef __cplusplus
}
#endif

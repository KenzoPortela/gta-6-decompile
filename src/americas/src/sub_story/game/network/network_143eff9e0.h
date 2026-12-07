#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146566b20 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146566b20_vtbl { FD_SLOTS_class_146566b20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146566b20_vtbl) == 32, "");
#define FD_FIELDS_class_146566b20 \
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
struct class_146566b20 { union { struct class_146566b20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146566b20 
#ifdef __cplusplus
struct class_146566b20 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146566b20) == 312, "");

struct class_146566b20;

extern const uint8_t g_146566b20[];
extern uint64_t g_1499717b0;
extern uint8_t g_1499717b8[];
extern uint32_t g_1499717bc;
extern uint64_t g_1499717c0;
extern uint8_t g_1499717c8[];
extern uint8_t g_149971848[];
extern uint32_t g_14997184c;
extern uint64_t g_149971850;
extern uint8_t g_149971858[];
extern uint8_t g_1499718d8[];
extern uint32_t g_1499718dc;
extern uint64_t g_1499718e0;
extern uint8_t g_1499718e8[];

void sub_143eff9e0(void);

#ifdef __cplusplus
}
#endif

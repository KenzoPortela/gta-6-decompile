#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146561180 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146561180_vtbl { FD_SLOTS_class_146561180 } __attribute__((packed));
_Static_assert(sizeof(struct class_146561180_vtbl) == 32, "");
#define FD_FIELDS_class_146561180 \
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
struct class_146561180 { union { struct class_146561180_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146561180 
#ifdef __cplusplus
struct class_146561180 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146561180) == 312, "");

struct class_146561180;

extern const uint8_t g_146561180[];
extern uint8_t g_149935650[];
extern uint8_t g_149935660[];
extern uint8_t g_1499356e0[];
extern uint8_t g_1499356f0[];
extern uint8_t g_149935770[];
extern uint32_t g_149935774;
extern uint64_t g_149935778;
extern uint8_t g_149935780[];

void sub_143f28040(void);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146562ac0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146562ac0_vtbl { FD_SLOTS_class_146562ac0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146562ac0_vtbl) == 32, "");
#define FD_FIELDS_class_146562ac0 \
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
struct class_146562ac0 { union { struct class_146562ac0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146562ac0 
#ifdef __cplusplus
struct class_146562ac0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146562ac0) == 312, "");

struct class_146562ac0;

extern const uint8_t g_146562ac0[];
extern uint64_t g_149944fa8;
extern uint8_t g_149944fb0[];
extern uint32_t g_149944fb4;
extern uint64_t g_149944fb8;
extern uint8_t g_149944fc0[];
extern uint8_t g_149945040[];
extern uint32_t g_149945044;
extern uint64_t g_149945048;
extern uint8_t g_149945050[];
extern uint8_t g_1499450d0[];
extern uint32_t g_1499450d4;
extern uint64_t g_1499450d8;
extern uint8_t g_1499450e0[];

void sub_143f1c860(void);

#ifdef __cplusplus
}
#endif

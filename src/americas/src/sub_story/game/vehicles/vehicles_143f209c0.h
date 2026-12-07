#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146562190 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146562190_vtbl { FD_SLOTS_class_146562190 } __attribute__((packed));
_Static_assert(sizeof(struct class_146562190_vtbl) == 32, "");
#define FD_FIELDS_class_146562190 \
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
struct class_146562190 { union { struct class_146562190_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146562190 
#ifdef __cplusplus
struct class_146562190 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146562190) == 312, "");

struct class_146562190;

extern const uint8_t g_146562190[];
extern uint64_t g_14993f3c8;
extern uint8_t g_14993f3d0[];
extern uint32_t g_14993f3d4;
extern uint64_t g_14993f3d8;
extern uint8_t g_14993f3e0[];
extern uint8_t g_14993f460[];
extern uint32_t g_14993f464;
extern uint64_t g_14993f468;
extern uint8_t g_14993f470[];
extern uint8_t g_14993f4f0[];
extern uint32_t g_14993f4f4;
extern uint64_t g_14993f4f8;
extern uint8_t g_14993f500[];

void sub_143f209c0(void);

#ifdef __cplusplus
}
#endif

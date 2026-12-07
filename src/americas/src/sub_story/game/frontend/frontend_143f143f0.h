#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146563f50 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146563f50_vtbl { FD_SLOTS_class_146563f50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146563f50_vtbl) == 32, "");
#define FD_FIELDS_class_146563f50 \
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
struct class_146563f50 { union { struct class_146563f50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146563f50 
#ifdef __cplusplus
struct class_146563f50 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146563f50) == 312, "");

struct class_146563f50;

extern const uint8_t g_146563f50[];
extern uint64_t g_149951b18;
extern uint8_t g_149951b20[];
extern uint32_t g_149951b24;
extern uint64_t g_149951b28;
extern uint8_t g_149951b30[];
extern uint8_t g_149951bb0[];
extern uint32_t g_149951bb4;
extern uint64_t g_149951bb8;
extern uint8_t g_149951bc0[];
extern uint8_t g_149951c40[];
extern uint32_t g_149951c44;
extern uint64_t g_149951c48;
extern uint8_t g_149951c50[];

void sub_143f143f0(void);

#ifdef __cplusplus
}
#endif

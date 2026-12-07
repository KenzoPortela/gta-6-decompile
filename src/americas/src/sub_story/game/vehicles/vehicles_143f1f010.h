#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146562570 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146562570_vtbl { FD_SLOTS_class_146562570 } __attribute__((packed));
_Static_assert(sizeof(struct class_146562570_vtbl) == 32, "");
#define FD_FIELDS_class_146562570 \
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
struct class_146562570 { union { struct class_146562570_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146562570 
#ifdef __cplusplus
struct class_146562570 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146562570) == 312, "");

struct class_146562570;

extern const uint8_t g_146562570[];
extern uint64_t g_149941b28;
extern uint8_t g_149941b30[];
extern uint32_t g_149941b34;
extern uint64_t g_149941b38;
extern uint8_t g_149941b40[];
extern uint8_t g_149941bc0[];
extern uint32_t g_149941bc4;
extern uint64_t g_149941bc8;
extern uint8_t g_149941bd0[];
extern uint8_t g_149941c50[];
extern uint32_t g_149941c54;
extern uint64_t g_149941c58;
extern uint8_t g_149941c60[];

void sub_143f1f010(void);

#ifdef __cplusplus
}
#endif

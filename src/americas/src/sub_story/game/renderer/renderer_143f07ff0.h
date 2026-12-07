#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146565ae0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146565ae0_vtbl { FD_SLOTS_class_146565ae0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146565ae0_vtbl) == 32, "");
#define FD_FIELDS_class_146565ae0 \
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
struct class_146565ae0 { union { struct class_146565ae0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146565ae0 
#ifdef __cplusplus
struct class_146565ae0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146565ae0) == 312, "");

struct class_146565ae0;

extern const uint8_t g_146565ae0[];
extern uint64_t g_149964268;
extern uint8_t g_149964270[];
extern uint32_t g_149964274;
extern uint64_t g_149964278;
extern uint8_t g_149964280[];
extern uint8_t g_149964300[];
extern uint32_t g_149964304;
extern uint64_t g_149964308;
extern uint8_t g_149964310[];
extern uint8_t g_149964390[];
extern uint32_t g_149964394;
extern uint64_t g_149964398;
extern uint8_t g_1499643a0[];

void sub_143f07ff0(void);

#ifdef __cplusplus
}
#endif

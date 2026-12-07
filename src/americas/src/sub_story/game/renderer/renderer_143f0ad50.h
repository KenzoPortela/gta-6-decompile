#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146565560 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146565560_vtbl { FD_SLOTS_class_146565560 } __attribute__((packed));
_Static_assert(sizeof(struct class_146565560_vtbl) == 32, "");
#define FD_FIELDS_class_146565560 \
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
struct class_146565560 { union { struct class_146565560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146565560 
#ifdef __cplusplus
struct class_146565560 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146565560) == 312, "");

struct class_146565560;

extern const uint8_t g_146565560[];
extern uint64_t g_14995fa38;
extern uint8_t g_14995fa40[];
extern uint32_t g_14995fa44;
extern uint64_t g_14995fa48;
extern uint8_t g_14995fa50[];
extern uint8_t g_14995fad0[];
extern uint32_t g_14995fad4;
extern uint64_t g_14995fad8;
extern uint8_t g_14995fae0[];
extern uint8_t g_14995fb60[];
extern uint32_t g_14995fb64;
extern uint64_t g_14995fb68;
extern uint8_t g_14995fb70[];

void sub_143f0ad50(void);

#ifdef __cplusplus
}
#endif

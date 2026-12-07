#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146565a60 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146565a60_vtbl { FD_SLOTS_class_146565a60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146565a60_vtbl) == 32, "");
#define FD_FIELDS_class_146565a60 \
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
struct class_146565a60 { union { struct class_146565a60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146565a60 
#ifdef __cplusplus
struct class_146565a60 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146565a60) == 312, "");

struct class_146565a60;

extern const uint8_t g_146565a60[];
extern uint64_t g_149963bd8;
extern uint8_t g_149963be0[];
extern uint32_t g_149963be4;
extern uint64_t g_149963be8;
extern uint8_t g_149963bf0[];
extern uint8_t g_149963c70[];
extern uint32_t g_149963c74;
extern uint64_t g_149963c78;
extern uint8_t g_149963c80[];
extern uint8_t g_149963d00[];
extern uint32_t g_149963d04;
extern uint64_t g_149963d08;
extern uint8_t g_149963d10[];

void sub_143f08410(void);

#ifdef __cplusplus
}
#endif

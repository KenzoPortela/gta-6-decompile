#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146565020 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146565020_vtbl { FD_SLOTS_class_146565020 } __attribute__((packed));
_Static_assert(sizeof(struct class_146565020_vtbl) == 32, "");
#define FD_FIELDS_class_146565020 \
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
struct class_146565020 { union { struct class_146565020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146565020 
#ifdef __cplusplus
struct class_146565020 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146565020) == 312, "");

struct class_146565020;

extern const uint8_t g_146565020[];
extern uint64_t g_14995c5b8;
extern uint8_t g_14995c5c0[];
extern uint32_t g_14995c5c4;
extern uint64_t g_14995c5c8;
extern uint8_t g_14995c5d0[];
extern uint8_t g_14995c650[];
extern uint32_t g_14995c654;
extern uint64_t g_14995c658;
extern uint8_t g_14995c660[];
extern uint8_t g_14995c6e0[];
extern uint32_t g_14995c6e4;
extern uint64_t g_14995c6e8;
extern uint8_t g_14995c6f0[];

void sub_143f0d350(void);

#ifdef __cplusplus
}
#endif

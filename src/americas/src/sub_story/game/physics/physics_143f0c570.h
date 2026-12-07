#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146565230 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146565230_vtbl { FD_SLOTS_class_146565230 } __attribute__((packed));
_Static_assert(sizeof(struct class_146565230_vtbl) == 32, "");
#define FD_FIELDS_class_146565230 \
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
struct class_146565230 { union { struct class_146565230_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146565230 
#ifdef __cplusplus
struct class_146565230 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146565230) == 312, "");

struct class_146565230;

extern const uint8_t g_146565230[];
extern uint64_t g_14995d968;
extern uint8_t g_14995d970[];
extern uint32_t g_14995d974;
extern uint64_t g_14995d978;
extern uint8_t g_14995d980[];
extern uint8_t g_14995da00[];
extern uint32_t g_14995da04;
extern uint64_t g_14995da08;
extern uint8_t g_14995da10[];
extern uint8_t g_14995da90[];
extern uint32_t g_14995da94;
extern uint64_t g_14995da98;
extern uint8_t g_14995daa0[];

void sub_143f0c570(void);

#ifdef __cplusplus
}
#endif

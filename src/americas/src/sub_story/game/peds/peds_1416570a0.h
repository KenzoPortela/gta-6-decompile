#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14659d580 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_14659d580_vtbl { FD_SLOTS_class_14659d580 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659d580_vtbl) == 80, "");
#define FD_FIELDS_class_14659d580 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[644]; \
    uint32_t f0x298_32;
struct class_14659d580 { union { struct class_14659d580_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659d580 
#ifdef __cplusplus
struct class_14659d580 * ctor_2(); struct class_14659d580 * vf0(uint32_t a2); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659d580) == 668, "");
#define s_1416570a0_32 class_146628a10

struct class_14659d580;

extern const uint8_t g_14659d580[];
extern uint64_t g_14999e8e8;


#ifdef __cplusplus
}
#endif

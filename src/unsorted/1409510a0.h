#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14655da68 \
    fn_t vf0;
struct class_14655da68_vtbl { FD_SLOTS_class_14655da68 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655da68_vtbl) == 8, "");
#define FD_FIELDS_class_14655da68
struct class_14655da68 { union { struct class_14655da68_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655da68 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655da68) == 8, "");
struct s_1409510f0_0 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
    uint8_t _pad_0x8a[86];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[1];
    uint8_t f0xe5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409510f0_0) == 230, "");

struct s_1409510f0_0;

extern const uint8_t g_14655da68[];
extern uint8_t g_146c69a78[];
extern uint32_t g_1498fa084;
extern uint64_t g_1498fa0b8;
extern uint64_t g_1498fa0d8;
extern uint8_t g_1498fa0e0;
extern uint32_t g_1498fa0e4;
extern uint8_t g_1498fa0e8[];
extern uint64_t g_1498fa0f8;
extern uint8_t g_1498fa108[];
extern uint64_t g_1498fa118;
extern uint64_t g_1498fa138;

void sub_1409510a0(void);
uint64_t sub_1409510f0(struct s_1409510f0_0 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466239c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1466239c0_vtbl { FD_SLOTS_class_1466239c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466239c0_vtbl) == 40, "");
#define FD_FIELDS_class_1466239c0 \
    uint8_t _pad_0x8[80]; \
    uint64_t f0x58_64;
struct class_1466239c0 { union { struct class_1466239c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466239c0 
#ifdef __cplusplus
struct class_1466239c0 * ctor(); void vf4(struct class_1466239c0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466239c0) == 96, "");
struct s_1444bb9e0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint16_t f0x24_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444bb9e0_0) == 38, "");

struct class_1466239c0;
struct s_1444bb9e0_0;

extern const uint8_t g_1466239c0[];
extern uint8_t g_149e249b8[];

void sub_1444bb930(uint64_t a1, struct class_1466239c0 *a2, void *a3);
void sub_1444bb970(struct class_1466239c0 *a1);
void sub_1444bb980(void);
struct s_1444bb9e0_0 *sub_1444bb9e0(struct s_1444bb9e0_0 *a1);

#ifdef __cplusplus
}
#endif

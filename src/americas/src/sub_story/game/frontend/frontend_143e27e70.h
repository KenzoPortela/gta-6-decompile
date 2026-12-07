#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e27f10_0 s_1433a89b0_16

#define FD_SLOTS_class_146559980 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146559980_vtbl { FD_SLOTS_class_146559980 } __attribute__((packed));
_Static_assert(sizeof(struct class_146559980_vtbl) == 32, "");
#define FD_FIELDS_class_146559980 \
    uint8_t _pad_0x8[72]; \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[16]; \
    uint64_t f0x64_64; \
    uint8_t _pad_0x6c[84];
struct class_146559980 { union { struct class_146559980_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146559980 
#ifdef __cplusplus
struct class_146559980 * ctor(); struct class_146559980 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146559980) == 192, "");

struct class_146559980;
struct class_14659e650;
struct s_1433a89b0_16;

extern const v256_t g_146178fa0;
extern const uint8_t g_146559980[];
extern uint64_t g_146c4f290;

struct class_146559980 *sub_143e27e70(void);
void sub_143e27ea0(uint64_t a1, struct class_146559980 *a2);
struct s_143e27f10_0 *sub_143e27f10(struct s_143e27f10_0 *a1);
struct class_14659e650 *class_146559980__vf1(void);

#ifdef __cplusplus
}
#endif

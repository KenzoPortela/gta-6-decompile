#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143739b00_33 s_1405c2a60_33

#define FD_SLOTS_class_1464ec960 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1464ec960_vtbl { FD_SLOTS_class_1464ec960 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ec960_vtbl) == 24, "");
#define FD_FIELDS_class_1464ec960 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_1464ec960 { union { struct class_1464ec960_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ec960 
#ifdef __cplusplus
struct class_1464ec960 * ctor(); struct class_1464ec960 * deleting_dtor(uint32_t a2); uint64_t vf1(void *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ec960) == 24, "");
struct s_143739b00_32 {
    uint8_t _pad_0x0[10928];
    uint64_t f0x2ab0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143739b00_32) == 10936, "");

struct class_1464ec960;
struct class_14659e650;

extern const uint8_t g_1464ec960[];
extern uint64_t g_146b85050;

struct class_1464ec960 *sub_143739a70(void);
void sub_143739aa0(uint64_t a1, struct class_1464ec960 *a2);
struct class_14659e650 *class_1464ec960__vf2(void);

#ifdef __cplusplus
}
#endif

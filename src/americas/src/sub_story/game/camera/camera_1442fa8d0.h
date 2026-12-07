#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442faa00_32 s_140007340_32

#define FD_SLOTS_class_1465c9f40 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465c9f40_vtbl { FD_SLOTS_class_1465c9f40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9f40_vtbl) == 56, "");
#define FD_FIELDS_class_1465c9f40 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_1465c9f40 { union { struct class_1465c9f40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c9f40 
#ifdef __cplusplus
struct class_1465c9f40 * ctor(); struct class_1465c9f40 * deleting_dtor(uint32_t a2); void dtor(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9f40) == 32, "");
struct s_1442faa00_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442faa00_0) == 16, "");

struct class_14659e650;
struct class_1465c9f40;
struct s_1442faa00_0;

extern const uint8_t g_1465c9f40[];
extern uint64_t g_146cc4b98;

struct class_1465c9f40 *sub_1442fa8d0(void);
void sub_1442fa900(uint64_t a1, struct class_1465c9f40 *a2);
struct class_14659e650 *class_1465c9f40__vf6(void);
struct s_1442faa00_0 *sub_1442faa00(struct s_1442faa00_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif

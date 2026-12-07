#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143739740_32 s_140001550_32
#define s_143739740_33 s_140003a10_33
#define s_143739740_34 s_140003fc0_33
#define s_1437397c0_32 s_140001550_32
#define s_1437397c0_33 s_140003a10_33
#define s_1437397c0_34 s_140003fc0_33

#define FD_SLOTS_class_1464ed390 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1464ed390_vtbl { FD_SLOTS_class_1464ed390 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ed390_vtbl) == 24, "");
#define FD_FIELDS_class_1464ed390 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64; \
    uint64_t f0x20_64;
struct class_1464ed390 { union { struct class_1464ed390_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ed390 
#ifdef __cplusplus
uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ed390) == 40, "");

struct class_1464ed390;

extern const uint8_t g_1464ed390[];

struct class_1464ed390 *sub_143739740(void);
void sub_1437397c0(uint64_t a1, struct class_1464ed390 *a2);

#ifdef __cplusplus
}
#endif

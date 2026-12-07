#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443fc5d0_32 s_140001440_32
#define s_1443fc5d0_33 s_1405d1950_33

#define FD_SLOTS_class_1465fce70 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1465fce70_vtbl { FD_SLOTS_class_1465fce70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465fce70_vtbl) == 88, "");
#define FD_FIELDS_class_1465fce70 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_1465fce70 { union { struct class_1465fce70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465fce70 
#ifdef __cplusplus
struct class_1465fce70 * ctor(); struct class_1465fce70 * deleting_dtor(uint32_t a2); uint64_t vf4(struct s_14004dc20_0 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465fce70) == 32, "");

struct class_14659e650;
struct class_1465fce70;
struct s_14004dc20_0;

extern const uint8_t g_1465fce70[];
extern uint64_t g_146d17910;

struct class_1465fce70 *sub_1443fc500(void);
void sub_1443fc530(uint64_t a1, struct class_1465fce70 *a2);
int8_t class_1465fce70__vf1(uint64_t a1, uint32_t a2);
void *class_1465fce70__vf2(uint64_t a1, void *a2);
struct class_14659e650 *class_1465fce70__vf10(void);

#ifdef __cplusplus
}
#endif

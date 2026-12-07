#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ad7a40_0 s_14011c5a0_0
#define s_141ad7a70_0 s_14011c5a0_0

#define FD_SLOTS_class_1462f8a70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1462f8a70_vtbl { FD_SLOTS_class_1462f8a70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f8a70_vtbl) == 64, "");
#define FD_FIELDS_class_1462f8a70 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64; \
    uint64_t f0x20_64;
struct class_1462f8a70 { union { struct class_1462f8a70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f8a70 
#ifdef __cplusplus
struct class_1462f8a70 * ctor(void *a2); struct class_1462f8a70 * vf0(uint32_t a2); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f8a70) == 40, "");
#define s_141ad7a70_32 class_146628a10

struct s_14011c5a0_0;
struct s_14011c5a0_0;

extern uint64_t g_1478b0dd0;
extern uint64_t g_1478b23a8;

void *sub_141ad7a40(struct s_141ad7a40_0 *a1);
uint64_t sub_141ad7a70(struct s_141ad7a70_0 *a1);

#ifdef __cplusplus
}
#endif

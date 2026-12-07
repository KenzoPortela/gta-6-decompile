#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fe5b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_1462fe5b0_vtbl { FD_SLOTS_class_1462fe5b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fe5b0_vtbl) == 96, "");
#define FD_FIELDS_class_1462fe5b0 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64;
struct class_1462fe5b0 { union { struct class_1462fe5b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fe5b0 
#ifdef __cplusplus
int32_t vf11(); int32_t vf7(struct s_14001b020_1 *a2); int32_t vf8(struct s_14001b020_1 *a2); int8_t vf4(struct s_1401a3360_32 *a2); int8_t vf6(struct s_1401a3360_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fe5b0) == 24, "");

extern uint64_t g_1479f7530;
extern uint8_t g_1479f7858[];
extern uint8_t g_1479f8048[];
extern uint8_t g_1479f8838[];
extern uint8_t g_1479f9028[];
extern uint8_t g_1479fa008[];
extern uint64_t g_1479fa010;
extern uint8_t g_1479fa030[];
extern uint64_t g_1479fa038;

void sub_141cfb380(void);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464ee970 \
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
    fn_t vf11; \
    fn_t vf12;
struct class_1464ee970_vtbl { FD_SLOTS_class_1464ee970 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ee970_vtbl) == 104, "");
#define FD_FIELDS_class_1464ee970 \
    uint64_t f0x8_64;
struct class_1464ee970 { union { struct class_1464ee970_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ee970 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ee970) == 16, "");

struct class_1464ee970;

extern const uint8_t g_1464ee970[];

struct class_1464ee970 *sub_143733480(void);
void sub_1437334b0(uint64_t a1, struct class_1464ee970 *a2);

#ifdef __cplusplus
}
#endif

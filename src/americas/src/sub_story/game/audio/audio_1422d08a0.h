#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422d0910_32 s_140001440_32
#define s_1422d0910_33 s_1412e22f0_32

#define FD_SLOTS_class_1461a6790 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461a6790_vtbl { FD_SLOTS_class_1461a6790 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a6790_vtbl) == 72, "");
#define FD_FIELDS_class_1461a6790
struct class_1461a6790 { union { struct class_1461a6790_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a6790 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a6790) == 8, "");

struct class_14619c870;
struct class_1461a6790;
struct class_14659e650;

extern const uint8_t g_1461a6790[];
extern uint64_t g_14684fd90;
extern uint32_t g_14684fda0;
extern uint64_t g_14684fdb0;
extern uint32_t g_14684fdc0;
extern uint32_t g_14684fde0;

int8_t class_14619c8c0__vf1(uint64_t a1, void *a2);
void *class_14619c8c0__vf2(uint64_t a1, void *a2);
int32_t class_14619c8c0__vf7(void);
int32_t sub_1422d0910(void);
void sub_1422d0950(void *a1);
struct class_14659e650 *sub_1422d0960(void);
void sub_1422d0970(uint64_t a1, struct class_1461a6790 *a2);
int8_t class_1461a6790__vf1(uint64_t a1, void *a2);
void *class_1461a6790__vf2(uint64_t a1, void *a2);
void sub_1422d09e0(void *a1);
struct class_14659e650 *sub_1422d09f0(void);
void sub_1422d0a00(uint64_t a1, struct class_14619c870 *a2);
int8_t class_14619c870__vf1(uint64_t a1, void *a2);
void *class_14619c870__vf2(uint64_t a1, void *a2);
void sub_1422d0a70(void *a1);

#ifdef __cplusplus
}
#endif

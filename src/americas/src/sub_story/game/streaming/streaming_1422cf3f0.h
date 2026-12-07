#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14619ca00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14619ca00_vtbl { FD_SLOTS_class_14619ca00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619ca00_vtbl) == 72, "");
#define FD_SLOTS_class_1461a6ab0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461a6ab0_vtbl { FD_SLOTS_class_1461a6ab0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a6ab0_vtbl) == 72, "");
#define FD_FIELDS_class_14619ca00
struct class_14619ca00 { union { struct class_14619ca00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619ca00 
#ifdef __cplusplus
struct class_14619ca00 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619ca00) == 8, "");
#define FD_FIELDS_class_1461a6ab0
struct class_1461a6ab0 { union { struct class_1461a6ab0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a6ab0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a6ab0) == 8, "");

struct class_14619ca00;
struct class_1461a6ab0;
struct class_14659e650;

extern const uint8_t g_14619ca00[];
extern const uint8_t g_1461a6ab0[];
extern uint64_t g_1468500a0;
extern uint32_t g_1468500b0;
extern uint64_t g_1468500c0;
extern uint32_t g_1468500d0;
extern uint32_t g_1468500f0;

int8_t class_1461a6b00__vf1(uint64_t a1, void *a2);
void *class_1461a6b00__vf2(uint64_t a1, void *a2);
void sub_1422cf450(void *a1);
struct class_14659e650 *sub_1422cf460(void);
void sub_1422cf470(uint64_t a1, struct class_1461a6ab0 *a2);
int8_t class_1461a6ab0__vf1(uint64_t a1, void *a2);
void *class_1461a6ab0__vf2(uint64_t a1, void *a2);
int8_t class_1461a6ab0__vf7(void);
void sub_1422cf500(void *a1);
struct class_14659e650 *class_14619ca00__vf8(void);
struct class_14619ca00 *sub_1422cf520(void);
void sub_1422cf550(uint64_t a1, struct class_14619ca00 *a2);
int8_t class_14619ca00__vf1(uint64_t a1, void *a2);
void *class_14619ca00__vf2(uint64_t a1, void *a2);
void sub_1422cf5d0(void *a1);

#ifdef __cplusplus
}
#endif

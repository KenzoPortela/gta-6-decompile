#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461a6b50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461a6b50_vtbl { FD_SLOTS_class_1461a6b50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a6b50_vtbl) == 72, "");
#define FD_SLOTS_class_1461a6ba0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461a6ba0_vtbl { FD_SLOTS_class_1461a6ba0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a6ba0_vtbl) == 72, "");
#define FD_FIELDS_class_1461a6b50
struct class_1461a6b50 { union { struct class_1461a6b50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a6b50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a6b50) == 8, "");
#define FD_FIELDS_class_1461a6ba0
struct class_1461a6ba0 { union { struct class_1461a6ba0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a6ba0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a6ba0) == 8, "");

struct class_1461a6b50;
struct class_1461a6ba0;
struct class_14659e650;

extern const uint8_t g_1461a6b50[];
extern const uint8_t g_1461a6ba0[];
extern uint64_t g_1468501e8;
extern uint32_t g_1468501f8;
extern uint64_t g_146850208;
extern uint32_t g_146850218;
extern uint32_t g_146850238;

int8_t class_1461a6bf0__vf1(uint64_t a1, void *a2);
void *class_1461a6bf0__vf2(uint64_t a1, void *a2);
void sub_1422cef40(void *a1);
struct class_14659e650 *class_1461a6ba0__vf8(void);
struct class_1461a6ba0 *sub_1422cef60(void);
void sub_1422cef90(uint64_t a1, struct class_1461a6ba0 *a2);
int8_t class_1461a6ba0__vf1(uint64_t a1, void *a2);
void *class_1461a6ba0__vf2(uint64_t a1, void *a2);
void sub_1422cf000(void *a1);
struct class_14659e650 *sub_1422cf010(void);
void sub_1422cf020(uint64_t a1, struct class_1461a6b50 *a2);
int8_t class_1461a6b50__vf1(uint64_t a1, void *a2);
void *class_1461a6b50__vf2(uint64_t a1, void *a2);
void sub_1422cf090(void *a1);

#ifdef __cplusplus
}
#endif

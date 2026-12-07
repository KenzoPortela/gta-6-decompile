#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"

#define FD_SLOTS_class_1461b32e0 FD_SLOTS_class_1461b2890
struct class_1461b32e0_vtbl { FD_SLOTS_class_1461b32e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b32e0_vtbl) == 248, "");
#define FD_SLOTS_class_1461bcb50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4_deleting_dtor; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1461bcb50_vtbl { FD_SLOTS_class_1461bcb50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bcb50_vtbl) == 64, "");
#define FD_FIELDS_class_1461b32e0 FD_FIELDS_class_1461b2890
struct class_1461b32e0 { union { struct class_1461b32e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b32e0 
#ifdef __cplusplus
struct class_1461b32e0 * ctor(); struct class_1461b32e0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b32e0) == 135, "");
#define FD_FIELDS_class_1461bcb50 \
    uint8_t _pad_0x8[144];
struct class_1461bcb50 { union { struct class_1461bcb50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bcb50 
#ifdef __cplusplus
struct class_1461bcb50 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bcb50) == 152, "");

struct class_1461b2890;
struct class_1461b32e0;
struct class_1461bcb50;
struct class_14659e650;

extern const uint8_t g_1461b2890[];
extern const uint8_t g_1461b32e0[];
extern const uint8_t g_1461bcb50[];
extern uint64_t g_146860d70;
extern uint32_t g_146860d80;
extern uint64_t g_1468624e8;
extern uint32_t g_1468624f8;

struct class_1461bcb50 *sub_142350850(void);
void sub_1423508a0(uint64_t a1, struct class_1461bcb50 *a2);
int8_t class_1461b32e0__vf1(uint64_t a1, void *a2);
void *class_1461b32e0__vf2(uint64_t a1, void *a2);
void *sub_142350980(uint64_t a1, void *a2);
struct class_14659e650 *class_1461b32e0__vf29(void);
void *class_1461b2890__vf2(uint64_t a1, void *a2);
void sub_1423509d0(void *a1);
void sub_1423509e0(void *a1);
int8_t class_1461b2890__vf1(uint64_t a1, void *a2);
void sub_142350a30(struct class_1461b2890 *a1);
struct class_14659e650 *class_1461b2890__vf29(void);

#ifdef __cplusplus
}
#endif

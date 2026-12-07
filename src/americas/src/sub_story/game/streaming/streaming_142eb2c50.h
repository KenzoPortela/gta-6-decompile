#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142eb2d00_32 s_140a79160_32
#define s_142eb2f40_32 s_140ed14d0_32

#define FD_SLOTS_class_1463965a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463965a0_vtbl { FD_SLOTS_class_1463965a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463965a0_vtbl) == 72, "");
#define FD_SLOTS_class_146397a20 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146397a20_vtbl { FD_SLOTS_class_146397a20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146397a20_vtbl) == 32, "");
#define FD_FIELDS_class_1463965a0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[20];
struct class_1463965a0 { union { struct class_1463965a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463965a0 
#ifdef __cplusplus
struct class_1463965a0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463965a0) == 32, "");
#define FD_FIELDS_class_146397a20 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64; \
    uint8_t f0x20_8; \
    uint32_t f0x21_32; \
    uint8_t _pad_0x25[3]; \
    uint64_t f0x28_64;
struct class_146397a20 { union { struct class_146397a20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146397a20 
#ifdef __cplusplus
struct class_146397a20 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146397a20) == 48, "");

struct class_1463965a0;
struct class_146397a20;
struct class_14659e650;

extern const uint8_t g_1463965a0[];
extern const uint8_t g_146397a20[];
extern uint64_t g_146a55188;

struct class_1463965a0 *sub_142eb2c50(void);
void sub_142eb2c80(uint64_t a1, struct class_1463965a0 *a2);
int8_t class_1463965a0__vf0(uint64_t a1, uint32_t a2);
void *class_1463965a0__vf1(uint64_t a1, void *a2);
int32_t class_1463965a0__vf4(uint32_t a1);
struct class_14659e650 *class_1463965a0__vf8(void);

#ifdef __cplusplus
}
#endif

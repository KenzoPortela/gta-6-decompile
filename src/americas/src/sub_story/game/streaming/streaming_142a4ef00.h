#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146318a00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146318a00_vtbl { FD_SLOTS_class_146318a00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146318a00_vtbl) == 72, "");
#define FD_SLOTS_class_146318cd0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146318cd0_vtbl { FD_SLOTS_class_146318cd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146318cd0_vtbl) == 72, "");
#define FD_FIELDS_class_146318a00 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_146318a00 { union { struct class_146318a00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146318a00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146318a00) == 24, "");
#define FD_FIELDS_class_146318cd0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_146318cd0 { union { struct class_146318cd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146318cd0 
#ifdef __cplusplus
int8_t vf0(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146318cd0) == 24, "");

struct class_146318cd0;
struct class_146318d20;

extern uint32_t g_146969cf8;
extern uint32_t g_146969d18;

void *class_146318d20__vf1(uint64_t a1, void *a2);
void *class_146318cd0__vf1(uint64_t a1, void *a2);
void sub_142a4efa0(void *a1);
void sub_142a4efb0(void *a1);

#ifdef __cplusplus
}
#endif

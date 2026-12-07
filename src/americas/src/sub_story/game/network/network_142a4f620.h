#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146318a50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146318a50_vtbl { FD_SLOTS_class_146318a50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146318a50_vtbl) == 72, "");
#define FD_FIELDS_class_146318a50 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_146318a50 { union { struct class_146318a50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146318a50 
#ifdef __cplusplus
int8_t vf0(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146318a50) == 24, "");

struct class_146318a50;
struct class_14659e650;

extern const uint8_t g_146318a50[];
extern uint64_t g_146969bc8;
extern uint32_t g_146969bd8;
extern uint32_t g_146969bf8;

void sub_142a4f620(void *a1);
struct class_14659e650 *sub_142a4f630(void);
void sub_142a4f640(uint64_t a1, struct class_146318a50 *a2);
void *class_146318a50__vf1(uint64_t a1, void *a2);
int32_t sub_142a4f6c0(void *a1);

#ifdef __cplusplus
}
#endif

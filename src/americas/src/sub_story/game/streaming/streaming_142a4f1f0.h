#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146318be0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146318be0_vtbl { FD_SLOTS_class_146318be0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146318be0_vtbl) == 72, "");
#define FD_FIELDS_class_146318be0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_146318be0 { union { struct class_146318be0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146318be0 
#ifdef __cplusplus
int8_t vf0(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146318be0) == 24, "");

struct class_146318be0;
struct class_146318c30;
struct class_14659e650;

extern const uint8_t g_146318be0[];
extern uint64_t g_146969c88;
extern uint32_t g_146969c98;
extern uint64_t g_146969ca8;
extern uint32_t g_146969cb8;
extern uint32_t g_146969cd8;

void sub_142a4f1f0(void *a1);
struct class_14659e650 *class_146318c30__vf8(void);
void sub_142a4f210(uint64_t a1, struct class_146318c30 *a2);
void *class_146318c30__vf1(uint64_t a1, void *a2);
void sub_142a4f290(void *a1);
struct class_14659e650 *class_146318be0__vf8(void);
struct class_146318be0 *sub_142a4f2b0(void);
void sub_142a4f2f0(uint64_t a1, struct class_146318be0 *a2);
void *class_146318be0__vf1(uint64_t a1, void *a2);
void sub_142a4f370(void *a1);

#ifdef __cplusplus
}
#endif

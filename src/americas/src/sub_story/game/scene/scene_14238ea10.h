#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461cbf30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1461cbf30_vtbl { FD_SLOTS_class_1461cbf30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cbf30_vtbl) == 48, "");
#define FD_FIELDS_class_1461cbf30 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_1461cbf30 { union { struct class_1461cbf30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cbf30 
#ifdef __cplusplus
int32_t vf2(void *a2, void *a3, struct s_14127ac00_0 *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461cbf30) == 24, "");

struct class_1461cbf30;

extern const uint8_t g_1461cbf30[];

struct class_1461cbf30 *sub_14238ea10(void);
void sub_14238ea40(uint64_t a1, struct class_1461cbf30 *a2);

#ifdef __cplusplus
}
#endif

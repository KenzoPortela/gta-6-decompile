#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146472ae0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146472ae0_vtbl { FD_SLOTS_class_146472ae0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146472ae0_vtbl) == 32, "");
#define FD_FIELDS_class_146472ae0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146472ae0 { union { struct class_146472ae0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146472ae0 
#ifdef __cplusplus
int8_t vf3(uint64_t a2, uint32_t a3, struct s_140005a50_0 *a4); struct class_146472ae0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146472ae0) == 16, "");

struct class_146472ae0;

extern const uint8_t g_146472ae0[];

struct class_146472ae0 *sub_1435fb1f0(void);
void sub_1435fb220(uint64_t a1, struct class_146472ae0 *a2);

#ifdef __cplusplus
}
#endif

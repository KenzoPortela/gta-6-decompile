#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461bef50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461bef50_vtbl { FD_SLOTS_class_1461bef50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bef50_vtbl) == 72, "");
#define FD_FIELDS_class_1461bef50 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1461bef50 { union { struct class_1461bef50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bef50 
#ifdef __cplusplus
int32_t vf8(uint64_t a2, struct s_14050c330_0 *a3, uint64_t a4, uint32_t a5); void sub_142328970(struct s_14050c330_0 *a2); void sub_142328970(struct s_14050c330_0 *a2, uint64_t x1);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bef50) == 16, "");

struct class_1461bef50;

extern const uint8_t g_1461bef50[];

struct class_1461bef50 *sub_1423288b0(void);
void sub_1423288e0(uint64_t a1, struct class_1461bef50 *a2);

#ifdef __cplusplus
}
#endif

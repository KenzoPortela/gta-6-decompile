#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141091660_32 s_140014c20_0

#define FD_SLOTS_class_14633cd10 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2_deleting_dtor; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14633cd10_vtbl { FD_SLOTS_class_14633cd10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633cd10_vtbl) == 56, "");
#define FD_FIELDS_class_14633cd10 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_14633cd10 { union { struct class_14633cd10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633cd10 
#ifdef __cplusplus
void * vf4(void *a2); void * vf5(void *a2); void * vf6(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633cd10) == 32, "");

struct class_14633a4f0;
#define s_14003b530_0 class_146306520
struct class_146306520;

extern const uint8_t g_14633cd10[];

int32_t sub_141091410(uint64_t a1);
void sub_141091660(struct s_14003b530_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif

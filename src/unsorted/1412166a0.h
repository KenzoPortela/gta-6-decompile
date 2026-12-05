#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412166a0_1 s_140001440_32

#define FD_SLOTS_class_14651fd10 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14651fd10_vtbl { FD_SLOTS_class_14651fd10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651fd10_vtbl) == 24, "");
#define FD_FIELDS_class_14651fd10 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14651fd10 { union { struct class_14651fd10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651fd10 
#ifdef __cplusplus
void vf1(struct s_140001440_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651fd10) == 16, "");

struct class_14651fd10;
struct s_140001440_32;


#ifdef __cplusplus
}
#endif

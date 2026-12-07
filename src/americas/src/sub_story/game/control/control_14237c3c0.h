#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14237c3c0_1 s_14214a090_0

#define FD_SLOTS_class_1461cbc30 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461cbc30_vtbl { FD_SLOTS_class_1461cbc30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cbc30_vtbl) == 72, "");
#define FD_FIELDS_class_1461cbc30 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8;
struct class_1461cbc30 { union { struct class_1461cbc30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cbc30 
#ifdef __cplusplus
void vf8(struct s_14214a090_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461cbc30) == 21, "");

struct class_1461cbc30;
struct s_14214a090_0;

extern const uint8_t g_1461cbc30[];


#ifdef __cplusplus
}
#endif

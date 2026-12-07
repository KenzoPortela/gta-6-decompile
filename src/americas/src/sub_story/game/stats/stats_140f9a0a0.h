#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f9a0a0_1 s_140001830_35

#define FD_SLOTS_class_14641c9b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14641c9b0_vtbl { FD_SLOTS_class_14641c9b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641c9b0_vtbl) == 56, "");
#define FD_FIELDS_class_14641c9b0 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[32]; \
    uint64_t f0x30_64;  \
    uint8_t f0x38_8;
struct class_14641c9b0 { union { struct class_14641c9b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641c9b0 
#ifdef __cplusplus
float vf2(struct s_140f9b370_1 *a2, struct s_140f9b370_2 *a3, float a4, uint64_t a5, uint64_t a6, uint8_t a7); int8_t vf3(struct s_140001830_35 *a2); uint128_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14641c9b0) == 57, "");

struct class_14641c9b0;
struct s_140001830_35;


#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143150e40_1 s_140242850_1
#define s_143150e40_2 s_140066da0_32
#define s_143150e40_32 s_140150c90_32

#define FD_SLOTS_class_14671dd10 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_14671dd10_vtbl { FD_SLOTS_class_14671dd10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671dd10_vtbl) == 24, "");
#define FD_FIELDS_class_14671dd10 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14671dd10 { union { struct class_14671dd10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671dd10 
#ifdef __cplusplus
int8_t vf1(struct s_140242850_1 *a2, struct s_140066da0_32 *a3); struct class_14671dd10 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671dd10) == 24, "");

struct class_14671dd10;
struct s_140242850_1;
struct s_140066da0_32;


#ifdef __cplusplus
}
#endif

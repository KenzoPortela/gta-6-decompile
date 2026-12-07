#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445ed760_35 s_1402bd670_32
#define s_1445ed760_33 s_1400f9670_36
#define s_1445ed760_34 s_140bd7660_34

#define FD_SLOTS_class_14663ef28 \
    fn_t vf0; \
    fn_t vf1;
struct class_14663ef28_vtbl { FD_SLOTS_class_14663ef28 } __attribute__((packed));
_Static_assert(sizeof(struct class_14663ef28_vtbl) == 16, "");
#define FD_FIELDS_class_14663ef28 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[8]; \
    uint64_t f0x18_64;
struct class_14663ef28 { union { struct class_14663ef28_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14663ef28 
#ifdef __cplusplus
void * vf1(void *a2, uint32_t a3, struct s_1445ed760_3 *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14663ef28) == 32, "");
struct s_1445ed760_3 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445ed760_3) == 24, "");
struct s_1445ed760_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445ed760_32) == 48, "");

struct class_14663ef28;
struct s_1445ed760_3;


#ifdef __cplusplus
}
#endif

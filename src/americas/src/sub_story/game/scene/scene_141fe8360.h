#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406b9120_0 s_140163360_0

#define FD_SLOTS_class_1463ada60 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463ada60_vtbl { FD_SLOTS_class_1463ada60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ada60_vtbl) == 24, "");
#define FD_FIELDS_class_1463ada60 \
    uint64_t f0x8_64;
struct class_1463ada60 { union { struct class_1463ada60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ada60 
#ifdef __cplusplus
void vf1(struct s_140163360_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ada60) == 16, "");

struct class_1463ada60;
struct s_140163360_0;


#ifdef __cplusplus
}
#endif

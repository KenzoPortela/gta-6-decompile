#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#define s_140a20530_0 s_1401af5d0_0
#define s_140a20530_32 s_1401af5d0_32

#define FD_SLOTS_class_14633e6b0 FD_SLOTS_class_1465f6400 \
    fn_t vf5; \
    fn_t vf6;
struct class_14633e6b0_vtbl { FD_SLOTS_class_14633e6b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633e6b0_vtbl) == 56, "");
#define FD_FIELDS_class_14633e6b0 FD_FIELDS_class_1465f6400
struct class_14633e6b0 { union { struct class_14633e6b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633e6b0 
#ifdef __cplusplus
int32_t vf3(uint64_t a2, uint64_t a3); struct class_14633e6b0 * ctor(struct s_141531360_0 *a2, struct s_14005bce0_43 *a3, struct s_1400016d0_33 *a4, uint32_t a5, uint8_t a6); struct class_14633e6b0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633e6b0) == 3888, "");
struct s_140a20530_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a20530_33) == 26, "");

struct class_14633e6b0;

void sub_140a20530(struct class_14633e6b0 *a1);

#ifdef __cplusplus
}
#endif

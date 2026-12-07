#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_143643840.h"
#include "americas/src/sub_story/game/script/script_1436438b0.h"
#define s_1420c2f20_1 s_1408e44d0_0
#define s_1420c2f20_32 s_140001440_32

#define FD_SLOTS_class_1465c82e0 FD_SLOTS_class_14647def0
struct class_1465c82e0_vtbl { FD_SLOTS_class_1465c82e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c82e0_vtbl) == 104, "");
#define FD_SLOTS_class_1465c9830 FD_SLOTS_class_14647dd30
struct class_1465c9830_vtbl { FD_SLOTS_class_1465c9830 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9830_vtbl) == 72, "");
#define FD_FIELDS_class_1465c82e0 FD_FIELDS_class_14647def0 \
    uint32_t f0x48_32;
struct class_1465c82e0 { union { struct class_1465c82e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c82e0 
#ifdef __cplusplus
struct class_1465c82e0 * ctor(struct class_1465c9830 *a2, void *a3); uint64_t vf4(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c82e0) == 76, "");
#define FD_FIELDS_class_1465c9830 FD_FIELDS_class_14647dd30 \
    uint64_t f0x50_64;
struct class_1465c9830 { union { struct class_1465c9830_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c9830 
#ifdef __cplusplus
struct class_1465c9830 * ctor(); struct class_1465c9830 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_1408e44d0_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9830) == 88, "");

struct class_1465c9830;
struct s_1408e44d0_0;


#ifdef __cplusplus
}
#endif

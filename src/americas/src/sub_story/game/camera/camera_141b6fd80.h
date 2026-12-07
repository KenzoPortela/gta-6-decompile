#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_1416a8c90.h"

#define FD_SLOTS_class_14638ce10 FD_SLOTS_class_14638b0b0
struct class_14638ce10_vtbl { FD_SLOTS_class_14638ce10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638ce10_vtbl) == 48, "");
#define FD_SLOTS_class_1465c72d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465c72d0_vtbl { FD_SLOTS_class_1465c72d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c72d0_vtbl) == 56, "");
#define FD_FIELDS_class_14638ce10 FD_FIELDS_class_14638b0b0
struct class_14638ce10 { union { struct class_14638ce10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638ce10 
#ifdef __cplusplus
struct class_1465c72d0 * vf1(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638ce10) == 40, "");
#define FD_FIELDS_class_1465c72d0 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64; \
    union { uint64_t f0x20_64; struct class_14638ce10 *f0x20_p; };
struct class_1465c72d0 { union { struct class_1465c72d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c72d0 
#ifdef __cplusplus
struct class_1465c72d0 * ctor(struct class_14638ce10 *a2, uint64_t a3); uint64_t vf4(struct s_1400016d0_33 *a2, struct s_140001440_32 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c72d0) == 40, "");
#define s_141b6fd80_32 class_146628a10

struct class_14638ce10;
struct class_1465c72d0;

extern const uint8_t g_1465c72d0[];


#ifdef __cplusplus
}
#endif

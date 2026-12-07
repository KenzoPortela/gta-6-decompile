#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_1416a8c90.h"

#define FD_SLOTS_class_14638b1a0 FD_SLOTS_class_14638b0b0
struct class_14638b1a0_vtbl { FD_SLOTS_class_14638b1a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638b1a0_vtbl) == 48, "");
#define FD_SLOTS_class_1465c7290 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465c7290_vtbl { FD_SLOTS_class_1465c7290 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c7290_vtbl) == 56, "");
#define FD_FIELDS_class_14638b1a0 FD_FIELDS_class_14638b0b0 \
    uint16_t f0x28_16; \
    uint8_t _pad_0x2a[6];
struct class_14638b1a0 { union { struct class_14638b1a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638b1a0 
#ifdef __cplusplus
struct class_14638b1a0 * ctor(); struct class_1465c7290 * vf1(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638b1a0) == 48, "");
#define FD_FIELDS_class_1465c7290 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64; \
    union { uint64_t f0x20_64; struct class_14638b1a0 *f0x20_p; };
struct class_1465c7290 { union { struct class_1465c7290_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c7290 
#ifdef __cplusplus
struct class_1465c7290 * ctor(struct class_14638b1a0 *a2, uint64_t a3); uint64_t vf4(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c7290) == 40, "");
#define s_1416b0ab0_32 class_146628a10

struct class_14638b1a0;
struct class_1465c7290;

extern const uint8_t g_1465c7290[];


#ifdef __cplusplus
}
#endif

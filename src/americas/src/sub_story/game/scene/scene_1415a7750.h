#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#define s_1415a78e0_1 s_1400016d0_33
#define s_1415a78e0_32 s_140007210_32

#define FD_SLOTS_class_1466b2310 FD_SLOTS_class_1466c1a00
struct class_1466b2310_vtbl { FD_SLOTS_class_1466b2310 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466b2310_vtbl) == 1128, "");
#define FD_FIELDS_class_1466b2310 FD_FIELDS_class_1466c1a00
struct class_1466b2310 { union { struct class_1466b2310_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466b2310 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3); struct class_1466b2310 * deleting_dtor(uint32_t a2, uint8_t a3); struct class_1466b2310 * deleting_dtor_2(uint32_t a2); struct s_140fa4240_0 * vf138();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466b2310) == 2936, "");
struct s_1415a78e0_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[392];
    uint8_t f0x1c0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a78e0_33) == 449, "");

struct class_1466b2310;
struct s_1400016d0_33;

void sub_1415a78e0(struct class_1466b2310 *a1, struct s_1415a78e0_1 *a2);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14367b480.h"

#define FD_SLOTS_class_146485240 FD_SLOTS_class_146488c70 \
    fn_t vf5;
struct class_146485240_vtbl { FD_SLOTS_class_146485240 } __attribute__((packed));
_Static_assert(sizeof(struct class_146485240_vtbl) == 48, "");
#define FD_SLOTS_class_14647a0d0 FD_SLOTS_class_146485240
struct class_14647a0d0_vtbl { FD_SLOTS_class_14647a0d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647a0d0_vtbl) == 48, "");
#define FD_FIELDS_class_146485240 FD_FIELDS_class_146488c70 \
    uint8_t _pad_0x20[40];
struct class_146485240 { union { struct class_146485240_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146485240 
#ifdef __cplusplus
struct class_146485240 * ctor(); struct class_146485240 * deleting_dtor(uint32_t a2); void dtor(); void vf5(struct s_1400763f0_34 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146485240) == 72, "");
#define FD_FIELDS_class_14647a0d0 FD_FIELDS_class_146485240 \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4];
struct class_14647a0d0 { union { struct class_14647a0d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647a0d0 
#ifdef __cplusplus
struct class_14647a0d0 * deleting_dtor(uint32_t a2); uint64_t vf5(struct s_14004dc20_0 *a2, struct s_140007b80_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647a0d0) == 80, "");

struct class_14647a0d0;

extern const uint8_t g_14647a0d0[];

struct class_14647a0d0 *sub_143605dd0(void);
void sub_143605e10(uint64_t a1, struct class_14647a0d0 *a2);

#ifdef __cplusplus
}
#endif

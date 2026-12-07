#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14367b480.h"
#define s_1436609f0_1 s_140f08130_1
#define s_140f08130_1 s_1400763f0_34

#define FD_SLOTS_class_146485330 FD_SLOTS_class_146488c70 \
    fn_t vf5;
struct class_146485330_vtbl { FD_SLOTS_class_146485330 } __attribute__((packed));
_Static_assert(sizeof(struct class_146485330_vtbl) == 48, "");
#define FD_FIELDS_class_146485330 FD_FIELDS_class_146488c70 \
    uint8_t _pad_0x20[64];
struct class_146485330 { union { struct class_146485330_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146485330 
#ifdef __cplusplus
struct class_146485330 * ctor(); struct class_146485330 * deleting_dtor(uint32_t a2); void dtor(); void vf5(struct s_1400763f0_34 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146485330) == 96, "");

struct class_146485330;
struct class_14659e650;
struct s_1400763f0_34;

extern const uint8_t g_146485330[];

struct class_146485330 *sub_14367e1c0(void);
void sub_14367e1f0(uint64_t a1, struct class_146485330 *a2);
struct class_14659e650 *class_146485330__vf4(void);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14367b480.h"
#define s_143657950_1 s_140f08130_1
#define s_140f08130_1 s_1400763f0_34

#define FD_SLOTS_class_146485740 FD_SLOTS_class_146488c70 \
    fn_t vf5;
struct class_146485740_vtbl { FD_SLOTS_class_146485740 } __attribute__((packed));
_Static_assert(sizeof(struct class_146485740_vtbl) == 48, "");
#define FD_FIELDS_class_146485740 FD_FIELDS_class_146488c70 \
    uint8_t _pad_0x20[24];
struct class_146485740 { union { struct class_146485740_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146485740 
#ifdef __cplusplus
struct class_146485740 * ctor(); struct class_146485740 * deleting_dtor(uint32_t a2); void dtor(); void vf5(struct s_1400763f0_34 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146485740) == 56, "");

struct class_146485740;
struct class_14659e650;
struct s_1400763f0_34;

extern const uint8_t g_146485740[];
extern const uint8_t g_146488c70[];

struct class_146485740 *sub_14367b310(void);
void sub_14367b340(uint64_t a1, struct class_146485740 *a2);
struct class_14659e650 *class_146485740__vf4(void);

#ifdef __cplusplus
}
#endif

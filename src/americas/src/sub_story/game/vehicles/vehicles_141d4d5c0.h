#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14367b480.h"

#define FD_SLOTS_class_146485650 FD_SLOTS_class_146488c70 \
    fn_t vf5;
struct class_146485650_vtbl { FD_SLOTS_class_146485650 } __attribute__((packed));
_Static_assert(sizeof(struct class_146485650_vtbl) == 48, "");
#define FD_SLOTS_class_146485630 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146485630_vtbl { FD_SLOTS_class_146485630 } __attribute__((packed));
_Static_assert(sizeof(struct class_146485630_vtbl) == 24, "");
#define FD_FIELDS_class_146485650 FD_FIELDS_class_146488c70 \
    uint8_t _pad_0x20[144];
struct class_146485650 { union { struct class_146485650_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146485650 
#ifdef __cplusplus
struct class_146485650 * ctor(); struct class_146485650 * deleting_dtor(uint32_t a2); void dtor(); void vf5(struct s_1400763f0_34 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146485650) == 176, "");
#define FD_FIELDS_class_146485630 \
    uint8_t _pad_0x8[128]; \
    uint32_t f0x88_32; \
    uint8_t _pad_0x8c[4];
struct class_146485630 { union { struct class_146485630_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146485630 
#ifdef __cplusplus
struct class_146485630 * ctor(); struct class_146485630 * deleting_dtor(uint32_t a2); void dtor(); void vf2(struct s_1400763f0_34 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146485630) == 144, "");

struct class_146485650;

extern const uint8_t g_146485650[];


#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14367b480.h"

#define FD_SLOTS_class_146485600 FD_SLOTS_class_146488c70 \
    fn_t vf5;
struct class_146485600_vtbl { FD_SLOTS_class_146485600 } __attribute__((packed));
_Static_assert(sizeof(struct class_146485600_vtbl) == 48, "");
#define FD_SLOTS_class_1464855e0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1464855e0_vtbl { FD_SLOTS_class_1464855e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464855e0_vtbl) == 24, "");
#define FD_FIELDS_class_146485600 FD_FIELDS_class_146488c70 \
    uint8_t _pad_0x20[136];
struct class_146485600 { union { struct class_146485600_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146485600 
#ifdef __cplusplus
struct class_146485600 * ctor(); struct class_146485600 * deleting_dtor(uint32_t a2); void dtor(); void vf5(struct s_1400763f0_34 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146485600) == 168, "");
#define FD_FIELDS_class_1464855e0 \
    uint8_t _pad_0x8[120]; \
    uint32_t f0x80_32; \
    uint8_t _pad_0x84[4];
struct class_1464855e0 { union { struct class_1464855e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464855e0 
#ifdef __cplusplus
struct class_1464855e0 * ctor(); struct class_1464855e0 * deleting_dtor(uint32_t a2); void dtor(); void vf2(struct s_1400763f0_34 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464855e0) == 136, "");

struct class_146485600;

extern const uint8_t g_146485600[];


#ifdef __cplusplus
}
#endif

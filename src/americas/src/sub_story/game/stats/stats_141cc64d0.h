#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14367b480.h"

#define FD_SLOTS_class_146485380 FD_SLOTS_class_146488c70 \
    fn_t vf5;
struct class_146485380_vtbl { FD_SLOTS_class_146485380 } __attribute__((packed));
_Static_assert(sizeof(struct class_146485380_vtbl) == 48, "");
#define FD_SLOTS_class_146485360 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146485360_vtbl { FD_SLOTS_class_146485360 } __attribute__((packed));
_Static_assert(sizeof(struct class_146485360_vtbl) == 24, "");
#define FD_FIELDS_class_146485380 FD_FIELDS_class_146488c70 \
    uint8_t _pad_0x20[72];
struct class_146485380 { union { struct class_146485380_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146485380 
#ifdef __cplusplus
struct class_146485380 * ctor(); struct class_146485380 * deleting_dtor(uint32_t a2); void dtor(); void vf5(struct s_1400763f0_34 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146485380) == 104, "");
#define FD_FIELDS_class_146485360 \
    uint8_t _pad_0x8[56]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4];
struct class_146485360 { union { struct class_146485360_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146485360 
#ifdef __cplusplus
struct class_146485360 * ctor(); struct class_146485360 * deleting_dtor(uint32_t a2); void dtor(); void vf2(struct s_1400763f0_34 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146485360) == 72, "");

struct class_146485380;

extern const uint8_t g_146485380[];


#ifdef __cplusplus
}
#endif

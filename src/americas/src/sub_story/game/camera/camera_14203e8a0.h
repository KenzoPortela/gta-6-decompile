#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1401640b0.h"
#define s_144e6e530_1 s_1400704c0_1

#define FD_SLOTS_class_14647b8b0 FD_SLOTS_class_1465fcb70
struct class_14647b8b0_vtbl { FD_SLOTS_class_14647b8b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647b8b0_vtbl) == 88, "");
#define FD_FIELDS_class_14647b8b0 FD_FIELDS_class_1465fcb70 \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_14647b8b0 { union { struct class_14647b8b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647b8b0 
#ifdef __cplusplus
int8_t vf4(struct s_1400704c0_1 *a2); struct class_14647b8b0 * ctor(); struct class_14647b8b0 * deleting_dtor(uint32_t a2); uint64_t vf7(struct s_1405e0540_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647b8b0) == 40, "");

struct class_14647b8b0;
struct s_1400704c0_1;


#ifdef __cplusplus
}
#endif

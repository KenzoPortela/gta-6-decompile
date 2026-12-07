#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_1401288e0.h"

#define FD_SLOTS_class_1464196e0 FD_SLOTS_class_1462ea920
struct class_1464196e0_vtbl { FD_SLOTS_class_1464196e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464196e0_vtbl) == 104, "");
#define FD_FIELDS_class_1464196e0 FD_FIELDS_class_1462ea920 \
    uint8_t _pad_0xc0[32]; \
    uint32_t f0xe0_32;
struct class_1464196e0 { union { struct class_1464196e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464196e0 
#ifdef __cplusplus
struct class_1464196e0 * ctor(struct s_14003d350_38 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464196e0) == 228, "");
#define s_14063a110_0 class_1464196e0

struct class_1464196e0;

void sub_14063a110(struct class_1464196e0 *a1);

#ifdef __cplusplus
}
#endif

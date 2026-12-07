#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1432c6aa0.h"

#define FD_SLOTS_class_1463e5020 FD_SLOTS_class_1463e4f60
struct class_1463e5020_vtbl { FD_SLOTS_class_1463e5020 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e5020_vtbl) == 88, "");
#define FD_FIELDS_class_1463e5020 FD_FIELDS_class_1463e4f60 \
    uint8_t _pad_0x22[6]; \
    uint64_t f0x28_64;
struct class_1463e5020 { union { struct class_1463e5020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e5020 
#ifdef __cplusplus
struct class_1463e5020 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e5020) == 48, "");

struct class_1463e5020;

struct class_1463e5020 *sub_1432c6a20(void);

#ifdef __cplusplus
}
#endif

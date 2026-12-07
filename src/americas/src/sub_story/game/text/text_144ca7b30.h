#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1448b8e60.h"

#define FD_SLOTS_class_14671df78 FD_SLOTS_class_14671df68
struct class_14671df78_vtbl { FD_SLOTS_class_14671df78 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671df78_vtbl) == 16, "");
#define FD_FIELDS_class_14671df78 FD_FIELDS_class_14671df68
struct class_14671df78 { union { struct class_14671df78_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671df78 
#ifdef __cplusplus
struct class_14671df78 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671df78) == 24, "");

struct class_14671df78;

struct class_14671df78 *sub_144ca7b30(void);

#ifdef __cplusplus
}
#endif

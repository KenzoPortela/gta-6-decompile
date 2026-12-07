#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_1431c5510.h"

#define FD_SLOTS_class_1463d5560 FD_SLOTS_class_1463d5350
struct class_1463d5560_vtbl { FD_SLOTS_class_1463d5560 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5560_vtbl) == 48, "");
#define FD_FIELDS_class_1463d5560 FD_FIELDS_class_1463d5350 \
    uint64_t f0x28_64;
struct class_1463d5560 { union { struct class_1463d5560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d5560 
#ifdef __cplusplus
struct class_1463d5560 * ctor(); struct class_1463d5560 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d5560) == 48, "");

struct class_1463d5560;

struct class_1463d5560 *sub_1431c4d80(void);

#ifdef __cplusplus
}
#endif

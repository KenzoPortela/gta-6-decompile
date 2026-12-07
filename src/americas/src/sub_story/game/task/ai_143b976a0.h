#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_143b97260.h"

#define FD_SLOTS_class_1465313e0 FD_SLOTS_class_146531508
struct class_1465313e0_vtbl { FD_SLOTS_class_1465313e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465313e0_vtbl) == 16, "");
#define FD_FIELDS_class_1465313e0 FD_FIELDS_class_146531508 \
    uint64_t f0x28_64;
struct class_1465313e0 { union { struct class_1465313e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465313e0 
#ifdef __cplusplus
struct class_1465313e0 * ctor(); struct class_1465313e0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465313e0) == 48, "");

struct class_1465313e0;

struct class_1465313e0 *sub_143b976a0(void);

#ifdef __cplusplus
}
#endif

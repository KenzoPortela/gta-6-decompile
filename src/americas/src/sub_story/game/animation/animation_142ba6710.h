#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"

#define FD_SLOTS_class_1465605f0 FD_SLOTS_class_14668c330
struct class_1465605f0_vtbl { FD_SLOTS_class_1465605f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465605f0_vtbl) == 80, "");
#define FD_FIELDS_class_1465605f0 FD_FIELDS_class_14668c330 \
    uint8_t _pad_0x30[24]; \
    uint64_t f0x48_64;
struct class_1465605f0 { union { struct class_1465605f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465605f0 
#ifdef __cplusplus
struct class_1465605f0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465605f0) == 80, "");

struct class_1465605f0;


#ifdef __cplusplus
}
#endif

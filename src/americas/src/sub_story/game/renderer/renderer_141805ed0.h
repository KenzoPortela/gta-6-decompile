#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"

#define FD_SLOTS_class_1465c10d8 FD_SLOTS_class_1465c1168
struct class_1465c10d8_vtbl { FD_SLOTS_class_1465c10d8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c10d8_vtbl) == 8, "");
#define FD_FIELDS_class_1465c10d8 FD_FIELDS_class_1465c1168 \
    uint8_t _pad_0x38[16]; \
    uint64_t f0x48_64;  \
    uint8_t _pad_0x50[16]; \
    uint64_t f0x60_64;  \
    uint8_t _pad_0x68[16]; \
    uint64_t f0x78_64;
struct class_1465c10d8 { union { struct class_1465c10d8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c10d8 
#ifdef __cplusplus
struct class_1465c10d8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c10d8) == 128, "");

struct class_1465c10d8;


#ifdef __cplusplus
}
#endif

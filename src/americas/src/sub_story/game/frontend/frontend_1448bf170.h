#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"

#define FD_SLOTS_class_146692360 FD_SLOTS_class_14671b360
struct class_146692360_vtbl { FD_SLOTS_class_146692360 } __attribute__((packed));
_Static_assert(sizeof(struct class_146692360_vtbl) == 40, "");
#define FD_FIELDS_class_146692360 FD_FIELDS_class_14671b360 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x3b[13]; \
            uint64_t f0x48_64; \
            uint8_t _pad_0x50[8]; \
            uint64_t f0x58_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x3b[17]; \
            uint64_t f0x4c_64; \
        }; \
    };
struct class_146692360 { union { struct class_146692360_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146692360 
#ifdef __cplusplus
struct class_146692360 * ctor(); struct class_146692360 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146692360) == 96, "");

struct class_146692360;

struct class_146692360 *sub_1448bf170(void);

#ifdef __cplusplus
}
#endif

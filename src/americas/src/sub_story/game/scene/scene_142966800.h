#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_142b461b0.h"

#define FD_SLOTS_class_14634c5b0 FD_SLOTS_class_1463344a0
struct class_14634c5b0_vtbl { FD_SLOTS_class_14634c5b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634c5b0_vtbl) == 24, "");
#define FD_FIELDS_class_14634c5b0 FD_FIELDS_class_1463344a0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x38[80]; \
            uint16_t f0x88_16; \
            uint8_t _pad_0x8a[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x38[80]; \
            uint64_t f0x88_64; \
        }; \
    };
struct class_14634c5b0 { union { struct class_14634c5b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634c5b0 
#ifdef __cplusplus
struct class_14634c5b0 * ctor(); struct class_14634c5b0 * deleting_dtor(uint32_t a2); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634c5b0) == 144, "");

struct class_14634c5b0;


#ifdef __cplusplus
}
#endif

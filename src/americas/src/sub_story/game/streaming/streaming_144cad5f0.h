#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_144cb1aa0.h"

#define FD_SLOTS_class_14671f3f0 FD_SLOTS_class_14671e740
struct class_14671f3f0_vtbl { FD_SLOTS_class_14671f3f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671f3f0_vtbl) == 40, "");
#define FD_FIELDS_class_14671f3f0 FD_FIELDS_class_14671e740 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x50_64;  \
            uint8_t _pad_0x58[4]; \
            uint32_t f0x5c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x50[7]; \
            uint32_t f0x57_32; \
        }; \
    };
struct class_14671f3f0 { union { struct class_14671f3f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671f3f0 
#ifdef __cplusplus
struct class_14671f3f0 * ctor(); struct class_14671f3f0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671f3f0) == 96, "");

struct class_14671f3f0;


#ifdef __cplusplus
}
#endif

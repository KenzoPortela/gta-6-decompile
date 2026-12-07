#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140899410.h"

#define FD_SLOTS_class_1465e5ae0 FD_SLOTS_class_1465e5a80
struct class_1465e5ae0_vtbl { FD_SLOTS_class_1465e5ae0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5ae0_vtbl) == 48, "");
#define FD_FIELDS_class_1465e5ae0 FD_FIELDS_class_1465e5a80 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x28_64; \
        }; \
    };
struct class_1465e5ae0 { union { struct class_1465e5ae0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e5ae0 
#ifdef __cplusplus
float vf1(); struct class_1465e5ae0 * ctor(uint32_t a2, uint128_t a3, void *a4); struct class_1465e5ae0 * ctor_2(); struct class_1465e5ae0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e5ae0) == 48, "");

struct class_1465e5ae0;


#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140466640.h"
#define s_141fc3390_1 s_141985040_1
#define s_141fc3390_32 s_14001a900_38

#define FD_SLOTS_class_1463257f0 FD_SLOTS_class_146325730
struct class_1463257f0_vtbl { FD_SLOTS_class_1463257f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463257f0_vtbl) == 56, "");
#define FD_FIELDS_class_1463257f0 FD_FIELDS_class_146325730 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x28_32; \
            union { uint32_t f0x2c_32; float f0x2c_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x28_64; \
        }; \
    };
struct class_1463257f0 { union { struct class_1463257f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463257f0 
#ifdef __cplusplus
struct class_1463257f0 * ctor(); uint64_t vf1(struct s_141985040_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463257f0) == 48, "");

struct class_1463257f0;
struct s_141985040_1;


#ifdef __cplusplus
}
#endif

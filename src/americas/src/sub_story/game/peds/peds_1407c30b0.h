#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_1416e0b30.h"
#define s_1407c30b0_32 s_1400247d0_1

#define FD_SLOTS_class_1466802c0 FD_SLOTS_class_146680200
struct class_1466802c0_vtbl { FD_SLOTS_class_1466802c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466802c0_vtbl) == 88, "");
#define FD_FIELDS_class_1466802c0 FD_FIELDS_class_146680200 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            union { uint32_t f0x18_32; float f0x18_f32; }; \
            union { uint32_t f0x1c_32; float f0x1c_f32; }; \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[15]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x10_64; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_1466802c0 { union { struct class_1466802c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466802c0 
#ifdef __cplusplus
int32_t vf10(); int32_t vf3(void *a2, void *a3); int32_t vf4(struct s_140003fc0_0 *a2); int32_t vf6(struct s_140003fc0_0 *a2, struct s_140003fc0_0 *a3); int32_t vf7(struct s_14016dd30_0 *a2); struct class_1466802c0 * ctor(); struct class_1466802c0 * ctor_2(struct s_144818910_1 *a2); struct class_1466802c0 * ctor_3(struct class_1466802c0 *a2); struct class_1466802c0 * ctor_4(); struct class_1466802c0 * vf0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466802c0) == 48, "");
#define s_1407c30b0_33 class_146699e40

struct class_1466802c0;


#ifdef __cplusplus
}
#endif

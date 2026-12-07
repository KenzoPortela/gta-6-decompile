#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_1431734a0.h"

#define FD_SLOTS_class_1463d0ae0 FD_SLOTS_class_1463d0a80
struct class_1463d0ae0_vtbl { FD_SLOTS_class_1463d0ae0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d0ae0_vtbl) == 40, "");
#define FD_FIELDS_class_1463d0ae0 FD_FIELDS_class_1463d0a80 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x10_32; \
            union { uint32_t f0x14_32; float f0x14_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x10_64; \
        }; \
    };
struct class_1463d0ae0 { union { struct class_1463d0ae0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d0ae0 
#ifdef __cplusplus
int32_t vf3(struct s_1431720f0_1 *a2, uint64_t a3, uint64_t a4); struct class_1463d0ae0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d0ae0) == 24, "");

struct class_1463d0ae0;

extern const uint8_t g_1463d0ae0[];

struct class_1463d0ae0 *sub_143173640(void);
void sub_143173670(uint64_t a1, struct class_1463d0ae0 *a2);

#ifdef __cplusplus
}
#endif

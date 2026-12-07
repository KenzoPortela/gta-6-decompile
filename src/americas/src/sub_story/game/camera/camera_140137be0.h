#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140062d70.h"

#define FD_SLOTS_class_146675950 FD_SLOTS_class_146675860
struct class_146675950_vtbl { FD_SLOTS_class_146675950 } __attribute__((packed));
_Static_assert(sizeof(struct class_146675950_vtbl) == 40, "");
#define FD_FIELDS_class_146675950 FD_FIELDS_class_146675860 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x30_64; \
        }; \
    };
struct class_146675950 { union { struct class_146675950_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146675950 
#ifdef __cplusplus
struct class_146675950 * ctor(struct class_14633ce90 *a2, uint32_t a3, struct class_1466784a0 *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146675950) == 56, "");

struct class_146675950;
struct class_1466784a0;
#define s_144ff22e0_0 class_14633ce90
struct class_14633ce90;

extern const uint8_t g_146675950[];


#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_141fbd330.h"

#define FD_SLOTS_class_146313a40 FD_SLOTS_class_1463127c0
struct class_146313a40_vtbl { FD_SLOTS_class_146313a40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146313a40_vtbl) == 864, "");
#define FD_FIELDS_class_146313a40 FD_FIELDS_class_1463127c0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x1c8_32; \
            uint8_t _pad_0x1cc[4]; \
            uint64_t f0x1d0_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x1c8_64; \
        }; \
    };
struct class_146313a40 { union { struct class_146313a40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146313a40 
#ifdef __cplusplus
struct class_146313a40 * ctor(); struct class_146313a40 * deleting_dtor(uint32_t a2); void vf16(struct s_140591190_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146313a40) == 472, "");

struct class_146313a40;

extern const uint8_t g_146313a40[];
extern const uint8_t g_146313da0[];
extern const uint8_t g_146313db0[];
extern const uint8_t g_146313dc0[];
extern const uint8_t g_146313dd0[];
extern const uint8_t g_146313de0[];

struct class_146313a40 *sub_142a31800(void);
void sub_142a31830(uint64_t a1, struct class_146313a40 *a2);

#ifdef __cplusplus
}
#endif

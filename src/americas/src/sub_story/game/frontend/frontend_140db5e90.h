#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_140517bd0.h"

#define FD_SLOTS_class_1463d7670 FD_SLOTS_class_1463d74d0
struct class_1463d7670_vtbl { FD_SLOTS_class_1463d7670 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7670_vtbl) == 88, "");
#define FD_FIELDS_class_1463d7670 FD_FIELDS_class_1463d74d0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_1463d7670 { union { struct class_1463d7670_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d7670 
#ifdef __cplusplus
struct class_1463d7670 * ctor(struct s_140058f30_0 *a2); struct class_1463d7670 * vf3(uint32_t a2); uint64_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7670) == 40, "");
#define s_140db5f70_0 class_1463d7670
#define s_140db5e90_32 class_146628a10

struct class_1463d7670;

void sub_140db5f70(struct class_1463d7670 *a1);

#ifdef __cplusplus
}
#endif

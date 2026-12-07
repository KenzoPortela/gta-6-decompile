#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_140518070.h"
#define s_140517f20_1 s_140058f30_0

#define FD_SLOTS_class_1463d74d0 FD_SLOTS_class_1463d7480 \
    fn_t vf10__purecall;
struct class_1463d74d0_vtbl { FD_SLOTS_class_1463d74d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d74d0_vtbl) == 88, "");
#define FD_SLOTS_class_1463d75f0 FD_SLOTS_class_1463d74d0
struct class_1463d75f0_vtbl { FD_SLOTS_class_1463d75f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d75f0_vtbl) == 88, "");
#define FD_FIELDS_class_1463d74d0 FD_FIELDS_class_1463d7480
struct class_1463d74d0 { union { struct class_1463d74d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d74d0 
#ifdef __cplusplus
struct class_1463d74d0 * ctor(); uint64_t vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d74d0) == 8, "");
#define FD_FIELDS_class_1463d75f0 FD_FIELDS_class_1463d74d0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[16]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_1463d75f0 { union { struct class_1463d75f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d75f0 
#ifdef __cplusplus
struct class_1463d75f0 * ctor(struct s_140058f30_0 *a2); struct class_1463d75f0 * vf3(uint32_t a2); uint64_t vf10(uint32_t a2, uint32_t a3); uint64_t vf9(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d75f0) == 40, "");
#define s_140517bd0_32 class_146628a10

struct class_1463d75f0;
struct class_1463d7650;
struct s_140058f30_0;

extern const uint8_t g_1463d75f0[];


#ifdef __cplusplus
}
#endif

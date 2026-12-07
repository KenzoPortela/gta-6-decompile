#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445636a0.h"
#define s_14457e9c0_32 s_144564d90_0
#define s_14457e9c0_33 s_144565070_34
#define s_14457e930_0 s_141554890_39

#define FD_SLOTS_class_146633800 FD_SLOTS_class_146632fc0
struct class_146633800_vtbl { FD_SLOTS_class_146633800 } __attribute__((packed));
_Static_assert(sizeof(struct class_146633800_vtbl) == 72, "");
#define FD_FIELDS_class_146633800 FD_FIELDS_class_146632fc0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint8_t f0x1c_8; \
            uint8_t _pad_0x1d[1]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x10_64; \
            uint8_t _pad1_0x18[4]; \
            uint16_t f0x1c_16; \
        }; \
    };
struct class_146633800 { union { struct class_146633800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146633800 
#ifdef __cplusplus
uint64_t vf7(void *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146633800) == 30, "");
struct s_14457e9c0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14457e9c0_1) == 30, "");
#define s_14457e9c0_0 class_146630ff0
#define s_14457eb40_0 class_146630ff0

struct class_146633800;
struct s_141554890_39;
#define s_14457e9c0_0 class_146630ff0
struct class_146630ff0;
#define s_14457eb40_0 class_146630ff0
struct class_146630ff0;

extern const uint8_t g_146633800[];

uint64_t sub_14457e930(struct s_14457e930_0 *a1, int32_t a2, int32_t a3, uint32_t a4);
void sub_14457e9c0(struct s_14457e9c0_0 *a1, struct class_146633800 *a2);
uint64_t sub_14457eb40(struct s_14457eb40_0 *a1, int32_t a2, int32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445636a0.h"
#define s_14457aaa0_32 s_144564d90_0
#define s_14457aaa0_33 s_144565070_34
#define s_14457aa30_0 s_1400535c0_34
#define s_14457aaa0_1 s_1408661b0_32

#define FD_SLOTS_class_1466333e0 FD_SLOTS_class_146632fc0
struct class_1466333e0_vtbl { FD_SLOTS_class_1466333e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466333e0_vtbl) == 72, "");
#define FD_FIELDS_class_1466333e0 FD_FIELDS_class_146632fc0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x10_64; \
        }; \
    };
struct class_1466333e0 { union { struct class_1466333e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466333e0 
#ifdef __cplusplus
uint64_t vf7(void *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466333e0) == 28, "");
#define s_14457aaa0_0 class_146630ff0

struct class_1466333e0;
struct s_1400535c0_34;
#define s_14457aaa0_0 class_146630ff0
struct class_146630ff0;

extern const uint8_t g_1466333e0[];

uint64_t sub_14457aa30(struct s_14457aa30_0 *a1, void *a2, uint32_t a3);
void sub_14457aaa0(struct s_14457aaa0_0 *a1, struct class_1466333e0 *a2);

#ifdef __cplusplus
}
#endif

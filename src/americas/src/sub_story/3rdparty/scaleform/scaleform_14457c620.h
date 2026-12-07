#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445636a0.h"
#define s_14457c6b0_32 s_144564d90_0
#define s_14457c6b0_33 s_144565070_34
#define s_14457c620_0 s_1400535c0_34

#define FD_SLOTS_class_146633630 FD_SLOTS_class_146632fc0
struct class_146633630_vtbl { FD_SLOTS_class_146633630 } __attribute__((packed));
_Static_assert(sizeof(struct class_146633630_vtbl) == 72, "");
#define FD_FIELDS_class_146633630 FD_FIELDS_class_146632fc0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint8_t f0x1c_8; \
            uint8_t _pad_0x1d[3]; \
            uint8_t f0x20_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[12]; \
            uint32_t f0x1c_32; \
        }; \
    };
struct class_146633630 { union { struct class_146633630_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146633630 
#ifdef __cplusplus
int32_t vf7(void *a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146633630) == 33, "");
struct s_14457c6b0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14457c6b0_1) == 33, "");
#define s_14457c6b0_0 class_146630ff0

struct class_146633630;
struct s_1400535c0_34;
#define s_14457c6b0_0 class_146630ff0
struct class_146630ff0;

extern const uint8_t g_146633630[];

void sub_14457c620(struct s_14457c620_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6);
void sub_14457c6b0(struct s_14457c6b0_0 *a1, struct class_146633630 *a2);

#ifdef __cplusplus
}
#endif

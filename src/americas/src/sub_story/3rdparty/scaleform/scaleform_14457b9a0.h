#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445636a0.h"
#define s_14457ba60_32 s_144564d90_0
#define s_14457ba60_33 s_144565070_34
#define s_14457ba60_1 s_144568b20_1
#define s_14457bbd0_33 s_140005030_32

#define FD_SLOTS_class_146633570 FD_SLOTS_class_146632fc0
struct class_146633570_vtbl { FD_SLOTS_class_146633570 } __attribute__((packed));
_Static_assert(sizeof(struct class_146633570_vtbl) == 72, "");
#define FD_FIELDS_class_146633570 FD_FIELDS_class_146632fc0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x10_64;  \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            uint64_t f0x40_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[24]; \
            uint64_t f0x28_64; \
            uint64_t f0x30_64; \
        }; \
    };
struct class_146633570 { union { struct class_146633570_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146633570 
#ifdef __cplusplus
int32_t vf5(void *a2); struct class_146633570 * deleting_dtor(uint32_t a2); uint64_t vf7(void *a2, uint64_t a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146633570) == 72, "");
struct s_14457bbd0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14457bbd0_32) == 24, "");
#define s_14457b9a0_0 class_146630ff0
#define s_14457ba60_0 class_146630ff0
#define s_14457bf50_0 class_146630ff0

struct class_146633570;
#define s_14457b9a0_0 class_146630ff0
struct class_146630ff0;
#define s_14457ba60_0 class_146630ff0
struct class_146630ff0;
#define s_14457bf50_0 class_146630ff0
struct class_146630ff0;

extern const uint8_t g_146633570[];

int32_t sub_14457b9a0(struct s_14457b9a0_0 *a1, void *a2, void *a3, uint32_t a4);
void sub_14457ba60(struct s_14457ba60_0 *a1, struct class_146633570 *a2);
int32_t sub_14457bf50(struct s_14457bf50_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif

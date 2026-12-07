#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_140298e70.h"
#define s_140327e00_0 s_140052c00_32
#define s_140327e00_32 s_14003aff0_32

#define FD_SLOTS_class_14667aad0 FD_SLOTS_class_14667a9f0
struct class_14667aad0_vtbl { FD_SLOTS_class_14667aad0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667aad0_vtbl) == 104, "");
#define FD_FIELDS_class_14667aad0 FD_FIELDS_class_14667a9f0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x40[32]; \
            uint64_t f0x60_64;  \
            uint8_t _pad_0x68[8]; \
            uint8_t f0x70_8; \
            uint8_t f0x71_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x40[48]; \
            uint16_t f0x70_16; \
        }; \
    };
struct class_14667aad0 { union { struct class_14667aad0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667aad0 
#ifdef __cplusplus
int8_t vf4(uint32_t a2, uint32_t a3); struct class_14667aad0 * ctor(void *a2, struct class_146699e40 *a3); struct class_14667aad0 * vf0(uint32_t a2); uint64_t vf3(struct s_140034e90_1 *a2, void *a3, void *a4); void vf7(struct s_140463520_32 *a2, void *a3); void vf8(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667aad0) == 114, "");

struct s_140052c00_32;
#define s_1403280a0_0 class_146699e40
struct class_146699e40;

extern uint8_t g_149e4eae0[];

void sub_140327e00(struct s_140327e00_0 *a1, struct s_1403280a0_0 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif

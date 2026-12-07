#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_140301390.h"
#define s_143dcbe90_32 s_140bc5c60_1

#define FD_SLOTS_class_14654dae0 FD_SLOTS_class_14655d9a0 \
    fn_t vf16; \
    fn_t vf17;
struct class_14654dae0_vtbl { FD_SLOTS_class_14654dae0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654dae0_vtbl) == 144, "");
#define FD_FIELDS_class_14654dae0 FD_FIELDS_class_14655d9a0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x120_32; \
            uint32_t f0x124_32; \
            uint32_t f0x128_32; \
            uint32_t f0x12c_32; \
            uint32_t f0x130_32; \
            uint8_t _pad_0x134[1028]; \
            uint64_t f0x538_64;  \
            uint32_t f0x540_32; \
            uint8_t _pad_0x544[4]; \
            uint64_t f0x548_64;  \
            uint64_t f0x550_64;  \
            uint64_t f0x558_64;  \
            uint32_t f0x560_32; \
            uint8_t f0x564_8; \
            uint8_t f0x565_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x120[1086]; \
            uint64_t f0x55e_64; \
        }; \
    };
struct class_14654dae0 { union { struct class_14654dae0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14654dae0 
#ifdef __cplusplus
int32_t vf16(); struct class_14654dae0 * deleting_dtor(uint32_t a2); uint64_t vf11(); void vf12();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14654dae0) == 1382, "");

struct class_14654dae0;

extern const uint8_t g_14654dae0[];

int8_t sub_143dcbe90(uint32_t a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif

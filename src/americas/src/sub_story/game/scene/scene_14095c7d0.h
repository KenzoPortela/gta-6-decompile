#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#define s_14095c7e0_32 s_140090890_32

#define FD_SLOTS_class_1465fc0b0 FD_SLOTS_class_1465fb480
struct class_1465fc0b0_vtbl { FD_SLOTS_class_1465fc0b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465fc0b0_vtbl) == 352, "");
#define FD_FIELDS_class_1465fc0b0 FD_FIELDS_class_1465fb480 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x53f6[14490]; \
            uint32_t f0x8c90_32; \
            uint32_t f0x8c94_32; \
            uint64_t f0x8c98_64; \
            uint8_t _pad_0x8ca0[112]; \
            uint32_t f0x8d10_32; \
            uint32_t f0x8d14_32; \
            uint32_t f0x8d18_32; \
            uint8_t _pad_0x8d1c[52]; \
            uint32_t f0x8d50_32; \
            uint32_t f0x8d54_32; \
            uint8_t _pad_0x8d58[23048]; \
            uint32_t f0xe760_32; \
            uint32_t f0xe764_32; \
            uint8_t _pad_0xe768[3080]; \
            uint32_t f0xf370_32; \
            uint32_t f0xf374_32; \
            uint8_t _pad_0xf378[1544]; \
            uint32_t f0xf980_32; \
            uint32_t f0xf984_32; \
            uint8_t _pad_0xf988[1032]; \
            uint32_t f0xfd90_32; \
            uint32_t f0xfd94_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x53f6[14618]; \
            uint64_t f0x8d10_64; \
        }; \
    };
struct class_1465fc0b0 { union { struct class_1465fc0b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465fc0b0 
#ifdef __cplusplus
int32_t vf3(); int32_t vf7(); int8_t vf2(); struct class_1465fc0b0 * deleting_dtor(uint32_t a2); void dtor(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465fc0b0) == 64920, "");

int8_t sub_14095c7d0(void);
void sub_14095c7e0(void);

#ifdef __cplusplus
}
#endif

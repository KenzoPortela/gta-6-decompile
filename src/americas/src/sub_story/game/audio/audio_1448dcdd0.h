#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#define s_1448dcdd0_32 s_140001550_32
#define s_1448dcdd0_33 s_140003a10_33
#define s_1448dcdd0_34 s_140003fc0_33

#define FD_SLOTS_class_14669f470 FD_SLOTS_class_146695010
struct class_14669f470_vtbl { FD_SLOTS_class_14669f470 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669f470_vtbl) == 144, "");
#define FD_FIELDS_class_14669f470 FD_FIELDS_class_146695010 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x70[80]; \
            uint32_t f0xc0_32; \
            uint32_t f0xc4_32; \
            uint64_t f0xc8_64;  \
            uint8_t f0xd0_8; \
            uint8_t _pad_0xd1[15]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x70[80]; \
            uint64_t f0xc0_64; \
        }; \
    };
struct class_14669f470 { union { struct class_14669f470_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14669f470 
#ifdef __cplusplus
struct s_1401a8010_41 * vf3(); uint64_t vf1(); void vf17(uint32_t a2, void *a3); void vf4(); void vf9(struct s_1448e8be0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14669f470) == 224, "");

extern const uint8_t g_14669f470[];

uint64_t sub_1448dcdd0(void);

#ifdef __cplusplus
}
#endif

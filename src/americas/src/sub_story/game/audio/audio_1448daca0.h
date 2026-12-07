#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#define s_1448daca0_32 s_140001550_32
#define s_1448daca0_33 s_140003a10_33
#define s_1448daca0_34 s_140003fc0_33

#define FD_SLOTS_class_14669b3b0 FD_SLOTS_class_146695010
struct class_14669b3b0_vtbl { FD_SLOTS_class_14669b3b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669b3b0_vtbl) == 144, "");
#define FD_FIELDS_class_14669b3b0 FD_FIELDS_class_146695010 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x70[24]; \
            union { uint32_t f0x88_32; float f0x88_f32; }; \
            uint8_t f0x8c_8; \
            uint8_t _pad_0x8d[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x70[24]; \
            uint64_t f0x88_64; \
        }; \
    };
struct class_14669b3b0 { union { struct class_14669b3b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14669b3b0 
#ifdef __cplusplus
struct class_14669b3b0 * deleting_dtor(uint32_t a2); void vf1(); void vf17(uint32_t a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14669b3b0) == 144, "");

extern const uint8_t g_14669b3b0[];

uint64_t sub_1448daca0(void);

#ifdef __cplusplus
}
#endif

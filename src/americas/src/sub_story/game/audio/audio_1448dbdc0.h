#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#define s_1448dbdc0_32 s_140001550_32
#define s_1448dbdc0_33 s_140003a10_33
#define s_1448dbdc0_34 s_140003fc0_33
#define s_1448dbdc0_35 s_140003a10_33

#define FD_SLOTS_class_146697f20 FD_SLOTS_class_146695010
struct class_146697f20_vtbl { FD_SLOTS_class_146697f20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146697f20_vtbl) == 144, "");
#define FD_FIELDS_class_146697f20 FD_FIELDS_class_146695010 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x70[48]; \
            uint64_t f0xa0_64;  \
            uint32_t f0xa8_32; \
            uint8_t _pad_0xac[4]; \
            uint64_t f0xb0_64;  \
            uint32_t f0xb8_32; \
            uint32_t f0xbc_32; \
            uint8_t f0xc0_8; \
            uint8_t f0xc1_8; \
            uint8_t f0xc2_8; \
            uint8_t _pad_0xc3[13]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x70[72]; \
            uint64_t f0xb8_64; \
            uint32_t f0xc0_32; \
        }; \
    };
struct class_146697f20 { union { struct class_146697f20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146697f20 
#ifdef __cplusplus
struct class_146697f20 * deleting_dtor(uint32_t a2); uint64_t vf1(); uint64_t vf9(struct s_14490bd90_1 *a2); void dtor(); void vf17(uint32_t a2, void *a3); void vf2(); void vf3(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146697f20) == 208, "");

extern const uint8_t g_146697f20[];

uint64_t sub_1448dbdc0(void);

#ifdef __cplusplus
}
#endif

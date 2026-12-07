#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#define s_144c68340_32 s_140001550_32
#define s_144c68340_33 s_140003a10_33
#define s_144c68340_34 s_140003fc0_33
#define s_144c68340_35 s_140003a10_33
#define s_144c684b0_32 s_140001550_32
#define s_144c684b0_33 s_140003a10_33
#define s_144c684b0_34 s_140003fc0_33
#define s_144c684b0_35 s_140003a10_33

#define FD_SLOTS_class_146712980 FD_SLOTS_class_1463cd890
struct class_146712980_vtbl { FD_SLOTS_class_146712980 } __attribute__((packed));
_Static_assert(sizeof(struct class_146712980_vtbl) == 392, "");
#define FD_FIELDS_class_146712980 FD_FIELDS_class_1463cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x98_64;  \
            uint64_t f0xa0_64;  \
            uint8_t f0xa8_8; \
            uint8_t _pad_0xa9[7]; \
            uint64_t f0xb0_64; \
            uint64_t f0xb8_64;  \
            uint32_t f0xc0_32; \
            uint8_t _pad_0xc4[4]; \
            uint64_t f0xc8_64; \
            uint8_t _pad_0xd0[16]; \
            uint32_t f0xe0_32; \
            uint8_t _pad_0xe4[4]; \
            uint64_t f0xe8_64; \
            uint32_t f0xf0_32; \
            uint8_t f0xf4_8; \
            uint8_t _pad_0xf5[3]; \
            union { uint32_t f0xf8_32; float f0xf8_f32; }; \
            uint32_t f0xfc_32; \
            uint8_t _pad_0x100[48]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x98[96]; \
            uint64_t f0xf8_64; \
        }; \
    };
struct class_146712980 { union { struct class_146712980_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146712980 
#ifdef __cplusplus
struct class_146712980 * deleting_dtor(uint32_t a2); uint64_t vf15(); uint64_t vf44(uint64_t a2); void vf13(); void vf40(struct s_140b37f20_1 *a2, uint32_t a3, uint64_t a4); void vf41(struct s_140b37f20_1 *a2, uint32_t a3, uint64_t a4); void vf42(uint64_t a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146712980) == 304, "");

struct class_146712980;

extern const uint8_t g_146712980[];

struct class_146712980 *sub_144c68340(uint64_t a1);
struct class_146712980 *sub_144c684b0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif

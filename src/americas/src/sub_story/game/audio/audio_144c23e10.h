#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#define s_144c240d0_35 s_142447090_0
#define s_144c23f50_0 s_1401a8010_41
#define s_144c23fb0_32 s_14024a040_34
#define s_144c23fb0_33 s_14003d350_40
#define s_144c23fb0_34 s_140001440_34
#define s_144c240d0_32 s_14024a040_34
#define s_144c240d0_33 s_14003d350_40
#define s_144c240d0_34 s_140001440_34
#define s_144c240d0_36 s_140001440_34

#define FD_SLOTS_class_14670bc90 FD_SLOTS_class_1463cd890
struct class_14670bc90_vtbl { FD_SLOTS_class_14670bc90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670bc90_vtbl) == 392, "");
#define FD_FIELDS_class_14670bc90 FD_FIELDS_class_1463cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x98_64;  \
            uint64_t f0xa0_64; \
            uint8_t f0xa8_8; \
            uint8_t _pad_0xa9[7]; \
            uint64_t f0xb0_64; \
            uint8_t _pad_0xb8[16]; \
            uint8_t f0xc8_8; \
            uint8_t f0xc9_8; \
            uint8_t _pad_0xca[2]; \
            uint32_t f0xcc_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x98[48]; \
            uint16_t f0xc8_16; \
        }; \
    };
struct class_14670bc90 { union { struct class_14670bc90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670bc90 
#ifdef __cplusplus
int8_t vf15(); struct class_14670bc90 * ctor(uint64_t a2); struct class_14670bc90 * deleting_dtor(uint32_t a2); uint64_t vf44(); void dtor(); void vf16(); void vf41(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670bc90) == 208, "");

struct class_14670bc90;
struct s_1401a8010_41;

extern const uint8_t g_14670bc90[];

uint64_t sub_144c23e10(uint64_t a1);
struct class_14670bc90 *sub_144c23e40(uint64_t a1, void *a2);
void sub_144c23f50(struct s_144c23f50_0 *a1);

#ifdef __cplusplus
}
#endif

#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#define s_140b59550_0 s_1401d4770_34
#define s_140b596f0_0 s_1401d4770_34
#define s_140b597d0_0 s_14044b290_0
#define s_140b59340_32 s_140001550_32
#define s_140b59340_33 s_140003a10_33
#define s_140b59340_34 s_14011b010_33
#define s_140b59340_35 s_140003a10_33
#define s_140b59340_36 s_140003a10_33
#define s_140b59410_32 s_140001550_32
#define s_140b59410_33 s_140003a10_33
#define s_140b59410_34 s_14011b010_33
#define s_140b59410_35 s_140003a10_33
#define s_140b59410_36 s_140003a10_33
#define s_140b59410_37 s_140003a10_33
#define s_140b598e0_32 s_140001550_32
#define s_140b598e0_33 s_140003a10_33
#define s_140b598e0_34 s_14011b010_33
#define s_140b598e0_35 s_140003a10_33
#define s_140b598e0_36 s_140003a10_33
#define s_140b598e0_37 s_140003a10_33
#define s_140b59a20_32 s_140001550_32
#define s_140b59a20_33 s_140003a10_33
#define s_140b59a20_34 s_14011b010_33
#define s_140b59a20_35 s_140003a10_33
#define s_14044b290_0 s_140054850_0

#define FD_SLOTS_class_1465c3410 FD_SLOTS_class_146209118
struct class_1465c3410_vtbl { FD_SLOTS_class_1465c3410 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c3410_vtbl) == 8, "");
#define FD_FIELDS_class_1465c3410 FD_FIELDS_class_146209118 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x198_32; \
            uint32_t f0x19c_32; \
            uint64_t f0x1a0_64;  \
            uint32_t f0x1a8_32; \
            uint32_t f0x1ac_32; \
            uint64_t f0x1b0_64;  \
            uint32_t f0x1b8_32; \
            uint32_t f0x1bc_32; \
            uint64_t f0x1c0_64;  \
            uint32_t f0x1c8_32; \
            uint32_t f0x1cc_32; \
            uint64_t f0x1d0_64;  \
            uint32_t f0x1d8_32; \
            uint32_t f0x1dc_32; \
            uint64_t f0x1e0_64;  \
            uint32_t f0x1e8_32; \
            uint8_t _pad_0x1ec[4]; \
            uint64_t f0x1f0_64; \
            uint32_t f0x1f8_32; \
            uint8_t _pad_0x1fc[4]; \
            uint64_t f0x200_64; \
            uint32_t f0x208_32; \
            uint32_t f0x20c_32; \
            uint64_t f0x210_64;  \
            uint64_t f0x218_64;  \
            uint64_t f0x220_64; \
            uint16_t f0x228_16; \
            uint16_t f0x22a_16; \
            uint16_t f0x22c_16; \
            uint8_t _pad_0x22e[4]; \
            uint16_t f0x232_16; \
            uint32_t f0x234_32; \
            uint8_t f0x238_8; \
            uint8_t f0x239_8; \
            uint8_t f0x23a_8; \
            uint8_t _pad_0x23b[5]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x198[160]; \
            uint16_t f0x238_16; \
        }; \
    };
struct class_1465c3410 { union { struct class_1465c3410_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c3410 
#ifdef __cplusplus
struct class_1465c3410 * deleting_dtor(uint32_t a2); void ctor(void *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c3410) == 576, "");

struct class_146209118;
struct class_1465c3410;
struct s_1401d4770_34;
struct s_1401d4770_34;
struct s_140054850_0;

extern const uint8_t g_1465c3410[];
extern const uint8_t g_1465c3730[];
extern const uint8_t g_1465c3738[];
extern const uint8_t g_1465c3740[];

void sub_140b59340(void *a1);
void sub_140b59410(void *a1);
struct s_140b59550_0 *sub_140b59550(struct s_140b59550_0 *a1, void *a2);
void *sub_140b596d0(void *a1, void *a2);
struct s_140b596f0_0 *sub_140b596f0(struct s_140b596f0_0 *a1, void *a2);
void sub_140b597d0(struct s_140b597d0_0 *a1, void *a2);
void sub_140b598e0(void *a1);
void *sub_140b59a20(void *a1);

#ifdef __cplusplus
}
#endif

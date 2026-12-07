#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1403ca270.h"
#define s_140810280_0 s_1406d7860_0
#define s_140810280_1 s_1403ca280_1
#define s_140810830_1 s_140810280_1
#define s_1408108b0_32 s_1404bf940_1
#define s_1408108b0_33 s_1400095a0_32
#define s_1408108b0_34 s_1400189b0_35
#define s_1408108b0_35 s_1400189b0_35
#define s_1406d7860_0 s_140003fc0_0
#define s_144da64b0_0 s_1400525e0_35

#define FD_SLOTS_class_1465e86d0 FD_SLOTS_class_1465e8690
struct class_1465e86d0_vtbl { FD_SLOTS_class_1465e86d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e86d0_vtbl) == 24, "");
#define FD_FIELDS_class_1465e86d0 FD_FIELDS_class_1465e8690 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x49[7]; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint8_t _pad_0x58[8]; \
            uint64_t f0x60_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x49[7]; \
            uint64_t f0x50_64; \
        }; \
    };
struct class_1465e86d0 { union { struct class_1465e86d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e86d0 
#ifdef __cplusplus
struct class_1465e86d0 * ctor(); struct class_1465e86d0 * deleting_dtor(uint32_t a2); uint64_t vf1(uint64_t a2, struct s_14007c4d0_32 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e86d0) == 104, "");
#define s_1408108b0_0 class_1465e86d0
#define s_140810280_32 class_1465e87d0

struct class_1465e86d0;
struct class_1465e8780;
struct class_1465ec140;
struct s_140003fc0_0;
struct s_1403ca280_1;
struct s_1403ca280_1;
#define s_1408108b0_0 class_1465e86d0
struct class_1465e86d0;
struct s_1400525e0_35;

uint64_t sub_140810280(struct s_140810280_0 *a1, struct s_140810280_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5);
void sub_1408108b0(struct s_1408108b0_0 *a1, struct s_144da64b0_0 *a2);

#ifdef __cplusplus
}
#endif

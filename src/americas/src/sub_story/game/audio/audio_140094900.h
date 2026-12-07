#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400948a0.h"
#define s_140094900_32 s_140003340_34
#define s_140094b60_0 s_1400947e0_0
#define s_140094bd0_0 s_140005030_32

#define FD_SLOTS_class_14639c610 FD_SLOTS_class_14639b880
struct class_14639c610_vtbl { FD_SLOTS_class_14639c610 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639c610_vtbl) == 560, "");
#define FD_SLOTS_class_14639dce0 FD_SLOTS_class_14639b880
struct class_14639dce0_vtbl { FD_SLOTS_class_14639dce0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639dce0_vtbl) == 560, "");
#define FD_FIELDS_class_14639c610 FD_FIELDS_class_14639b880
struct class_14639c610 { union { struct class_14639c610_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639c610 
#ifdef __cplusplus
int32_t vf52(); int32_t vf6(); struct class_14639c610 * ctor(struct class_14639c5e0 *a2); struct class_14639c610 * deleting_dtor(uint32_t a2); struct class_14639c610 * vf45(); uint64_t vf53(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639c610) == 32, "");
#define FD_FIELDS_class_14639dce0 FD_FIELDS_class_14639b880 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64; \
            uint32_t f0x30_32; \
            uint8_t f0x34_8; \
            uint8_t f0x35_8; \
            uint8_t _pad_0x36[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[14]; \
            uint64_t f0x2e_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x20[20]; \
            uint16_t f0x34_16; \
        }; \
    };
struct class_14639dce0 { union { struct class_14639dce0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639dce0 
#ifdef __cplusplus
int32_t vf6(); int32_t vf60(); struct class_14639dce0 * ctor(struct class_14639dcb0 *a2); struct class_14639dce0 * deleting_dtor(uint32_t a2); struct class_14639dce0 * vf45(); struct s_1400947e0_0 * vf1(); uint64_t vf10(); uint64_t vf5(); void * vf58(); void * vf59(); void dtor(); void vf11(); void vf55();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639dce0) == 56, "");
struct s_140094900_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140094900_0) == 52, "");
struct s_140094bc0_1 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140094bc0_1) == 8, "");

struct class_14639c610;
struct class_14639dce0;
struct s_1400947e0_0;
struct s_1400947e0_0;
struct s_140094bc0_1;
struct s_140005030_32;

void sub_140094900(struct class_14639dce0 *a1);
uint64_t class_14639c610__vf7(struct class_14639c610 *self);
int8_t sub_140094b60(struct s_140094b60_0 *a1, struct s_1400947e0_0 *a2);
void sub_140094bc0(uint64_t a1, struct s_140094bc0_1 *a2, struct s_1400947e0_0 *a3);
struct s_140094bd0_0 *sub_140094bd0(struct s_140094bd0_0 *a1, struct s_1400947e0_0 *a2);

#ifdef __cplusplus
}
#endif

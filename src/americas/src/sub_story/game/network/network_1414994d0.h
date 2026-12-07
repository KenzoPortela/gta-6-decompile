#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_140301370.h"
#define s_141499590_0 s_14018d010_32
#define s_141499620_0 s_141499590_0
#define s_1414995b0_0 s_14098c0e0_32

#define FD_SLOTS_class_14654bd40 FD_SLOTS_class_14654d5a0
struct class_14654bd40_vtbl { FD_SLOTS_class_14654bd40 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654bd40_vtbl) == 128, "");
#define FD_FIELDS_class_14654bd40 FD_FIELDS_class_14654d5a0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x10_32; \
            uint8_t f0x14_8; \
            uint8_t f0x15_8; \
            uint8_t _pad_0x16[498]; \
            uint8_t f0x208_8; \
            uint64_t f0x209_64; \
            uint8_t _pad_0x211[23]; \
            uint32_t f0x228_32; \
            uint32_t f0x22c_32; \
            uint8_t _pad_0x230[275]; \
            uint8_t f0x343_8; \
            uint8_t _pad_0x344[16]; \
            uint32_t f0x354_32; \
            uint8_t _pad_0x358[368]; \
            uint8_t f0x4c8_8; \
            uint8_t _pad_0x4c9[159]; \
            uint8_t f0x568_8; \
            uint8_t _pad_0x569[32]; \
            uint64_t f0x589_64; \
            uint8_t _pad_0x591[127]; \
            uint64_t f0x610_64; \
            uint64_t f0x618_64; \
            uint8_t f0x620_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[1404]; \
            uint32_t f0x58c_32; \
        }; \
    };
struct class_14654bd40 { union { struct class_14654bd40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14654bd40 
#ifdef __cplusplus
int32_t vf10(struct s_143da7ad0_1 *a2); int32_t vf13(struct s_143da7ad0_1 *a2); int32_t vf7(void *a2, uint32_t a3, uint8_t a4, uint64_t a5); int8_t vf11(int32_t a2, void *a3); int8_t vf14(); int8_t vf4(); int8_t vf8(struct s_140003340_34 *a2, uint32_t a3, uint8_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint64_t a8); struct class_14654bd40 * ctor(); struct class_14654bd40 * deleting_dtor(uint32_t a2); void * vf9(); void vf15(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14654bd40) == 1569, "");
struct s_1414995d0_0 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[498];
    uint8_t f0x1f8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414995d0_0) == 505, "");
struct s_141499610_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[256];
    uint8_t f0x102_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141499610_0) == 259, "");
struct s_141499640_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[275];
    uint8_t f0x11b_8;
    uint8_t _pad_0x11c[148];
    uint32_t f0x1b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141499640_0) == 436, "");

struct class_14654bd40;
struct s_14018d010_32;
struct s_14098c0e0_32;
struct s_1414995d0_0;
struct s_141499610_0;
struct s_14018d010_32;
struct s_141499640_0;

extern const uint8_t g_14654bd40[];

struct s_1414995d0_0 *sub_141499540(struct s_1414995d0_0 *a1);
struct s_141499610_0 *sub_141499570(struct s_141499610_0 *a1);
struct s_141499590_0 *sub_141499590(struct s_141499590_0 *a1);
void sub_1414995b0(struct s_1414995b0_0 *a1);
void sub_1414995d0(struct s_1414995d0_0 *a1);
void sub_141499610(struct s_141499610_0 *a1);
void sub_141499620(struct s_141499620_0 *a1);
struct s_141499640_0 *sub_141499640(struct s_141499640_0 *a1);

#ifdef __cplusplus
}
#endif

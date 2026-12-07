#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140678010.h"
#define s_140b3ec00_32 s_1400016d0_33
#define s_140b3ee20_32 s_1400016d0_33
#define s_140b3f240_2 s_1400016d0_33
#define s_140b3f3d0_32 s_1400016d0_33
#define s_140b3f3d0_34 s_1400016d0_33
#define s_140b3f120_3 s_1400f5540_0
#define s_140b3f1e0_0 s_1400f5540_0
#define s_140b3ee20_2 s_140b3ec00_2
#define s_140b3f3d0_2 s_140b3ec00_2
#define s_140b3ee20_34 s_14099fb10_0
#define s_140b3f1e0_1 s_140b3f0b0_0
#define s_140b3f3d0_33 s_140003a10_33
#define s_140b3f3d0_35 s_1402772f0_35
#define s_140b3f3d0_37 s_1403f98d0_32
#define s_14512fe80_0 s_14026bba0_0

#define FD_SLOTS_class_1463d8450 FD_SLOTS_class_1463d82a0
struct class_1463d8450_vtbl { FD_SLOTS_class_1463d8450 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d8450_vtbl) == 136, "");
#define FD_FIELDS_class_1463d8450 FD_FIELDS_class_1463d82a0 \
    uint8_t _pad_0x218[8];
struct class_1463d8450 { union { struct class_1463d8450_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d8450 
#ifdef __cplusplus
struct class_1463d8450 * deleting_dtor(uint32_t a2); uint128_t vf9(void *a2, struct s_140b3ec00_2 *a3, uint64_t a4, uint32_t a5, uint8_t a6, uint64_t a7);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d8450) == 544, "");
struct s_140b3ec00_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2480];
    uint32_t f0x9b8_32;
    uint8_t _pad_0x9bc[52];
    uint32_t f0x9f0_32;
    uint32_t f0x9f4_32;
    uint8_t _pad_0x9f8[464];
    uint32_t f0xbc8_32;
    uint8_t _pad_0xbcc[12];
    uint32_t f0xbd8_32;
    uint8_t _pad_0xbdc[12];
    uint32_t f0xbe8_32;
    uint8_t _pad_0xbec[180];
    uint8_t f0xca0_8;
    uint8_t _pad_0xca1[119];
    uint32_t f0xd18_32;
    uint8_t _pad_0xd1c[4];
    uint64_t f0xd20_64;
    uint8_t _pad_0xd28[13648];
    uint32_t f0x4278_32;
    uint32_t f0x427c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3ec00_2) == 17024, "");
struct s_140b3ee20_33 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[47];
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3ee20_33) == 64, "");
struct s_140b3f0b0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[111];
            uint8_t f0x70_8;
            uint8_t _pad_0x71[3];
            uint64_t f0x74_64;
            uint8_t _pad_0x7c[4];
            uint64_t f0x80_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint32_t f0x78_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3f0b0_0) == 136, "");
struct s_140b3f0b0_1 {
    uint8_t _pad_0x0[1176];
    uint32_t f0x498_32;
    uint8_t _pad_0x49c[4];
    uint64_t f0x4a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b3f0b0_1) == 1192, "");
#define s_140b3f3d0_36 class_1463e5de0

struct class_1463d5c40;
struct class_1463d82a0;
struct class_1463d8450;
struct s_140b3ec00_2;
struct s_140b3ec00_2;
struct s_140b3f0b0_0;
struct s_140b3f0b0_1;
struct s_1400f5540_0;
struct s_1400f5540_0;
struct s_140b3f0b0_0;
struct s_1400016d0_33;
struct s_140b3ec00_2;
struct s_14026bba0_0;

extern const uint8_t g_14647ad10[];
extern const uint8_t g_14647b398[];

int8_t sub_140b3ee00(void *a1, void *a2);
void sub_140b3f0a0(void *a1, uint32_t a2, uint128_t a3);
void sub_140b3f0b0(struct s_140b3f0b0_0 *a1, struct s_140b3f0b0_1 *a2);
void sub_140b3f120(struct s_140b3f1e0_1 *a1, void *a2, uint32_t a3, struct s_140b3f120_3 *a4);
int8_t sub_140b3f1e0(struct s_140b3f1e0_0 *a1, struct s_140b3f1e0_1 *a2);
void sub_140b3f240(struct class_1463d5c40 *a1, void *a2, struct s_140b3f240_2 *a3, uint8_t a4, uint32_t a5);
void sub_140b3f390(void *a1, uint32_t a2, uint32_t a3, uint8_t a4);
void sub_140b3f3a0(void *a1, uint32_t a2);
void sub_140b3f3d0(struct s_14512fe80_0 *a1, void *a2, struct s_140b3f3d0_2 *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
void sub_140b400a0(void *a1, uint32_t a2, void *a3);
void sub_140b400b0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif

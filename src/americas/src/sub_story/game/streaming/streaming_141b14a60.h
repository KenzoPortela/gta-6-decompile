#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#define s_141b15010_0 s_14131c200_0
#define s_141b15010_1 s_14131c280_1
#define s_141b14a60_32 s_1404fbb70_34
#define s_141b14a60_33 s_140001550_33
#define s_141b14a60_34 s_1404fbb70_34
#define s_141b14a60_35 s_1401339a0_0
#define s_141b15010_32 s_1400262f0_0

#define FD_SLOTS_class_146310f80 FD_SLOTS_class_146310470
struct class_146310f80_vtbl { FD_SLOTS_class_146310f80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146310f80_vtbl) == 856, "");
#define FD_SLOTS_class_1461a1ac0 FD_SLOTS_class_146310f80 \
    fn_t vf107; \
    fn_t vf108; \
    fn_t vf109; \
    fn_t vf110;
struct class_1461a1ac0_vtbl { FD_SLOTS_class_1461a1ac0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a1ac0_vtbl) == 888, "");
#define FD_SLOTS_class_1461a9730 FD_SLOTS_class_1466878a0
struct class_1461a9730_vtbl { FD_SLOTS_class_1461a9730 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a9730_vtbl) == 72, "");
#define FD_SLOTS_class_1461a9780 FD_SLOTS_class_1461a9730
struct class_1461a9780_vtbl { FD_SLOTS_class_1461a9780 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a9780_vtbl) == 72, "");
#define FD_SLOTS_class_1461a97d0 FD_SLOTS_class_1461a9730
struct class_1461a97d0_vtbl { FD_SLOTS_class_1461a97d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a97d0_vtbl) == 72, "");
#define FD_FIELDS_class_146310f80 FD_FIELDS_class_146310470 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x1c0_8; \
            uint8_t _pad_0x1c1[3]; \
            union { uint32_t f0x1c4_32; float f0x1c4_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint16_t f0x1c0_16; \
        }; \
        struct __attribute__((packed)) { \
            union { uint32_t f0x1c0_32; float f0x1c0_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x1c0_64; \
        }; \
    };
struct class_146310f80 { union { struct class_146310f80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146310f80 
#ifdef __cplusplus
struct class_146310f80 * ctor(); void sub_141b15150(); void sub_142a42640();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146310f80) == 456, "");
#define FD_FIELDS_class_1461a1ac0 FD_FIELDS_class_146310f80 \
    uint8_t _pad_0x1c8[8]; \
    uint32_t f0x1d0_32; \
    uint8_t _pad_0x1d4[12]; \
    uint32_t f0x1e0_32; \
    uint8_t _pad_0x1e4[4]; \
    uint64_t f0x1e8_64;  \
    uint64_t f0x1f0_64;  \
    uint8_t _pad_0x1f8[16]; \
    union { uint64_t f0x208_64; struct class_1461a1ac0 *f0x208_p; }; \
    uint8_t _pad_0x210[88]; \
    uint32_t f0x268_32; \
    uint32_t f0x26c_32; \
    uint64_t f0x270_64; \
    uint32_t f0x278_32; \
    uint32_t f0x27c_32; \
    uint64_t f0x280_64;  \
    uint32_t f0x288_32; \
    uint32_t f0x28c_32; \
    uint64_t f0x290_64;  \
    uint64_t f0x298_64;  \
    uint32_t f0x2a0_32; \
    uint32_t f0x2a4_32; \
    uint64_t f0x2a8_64;  \
    uint64_t f0x2b0_64;  \
    uint64_t f0x2b8_64;  \
    uint64_t f0x2c0_64; \
    uint64_t f0x2c8_64;  \
    uint64_t f0x2d0_64; \
    uint64_t f0x2d8_64; \
    uint64_t f0x2e0_64;  \
    uint64_t f0x2e8_64;  \
    uint64_t f0x2f0_64;  \
    uint64_t f0x2f8_64;  \
    uint32_t f0x300_32; \
    uint8_t _pad_0x304[4]; \
    uint8_t f0x308_8; \
    uint8_t f0x309_8; \
    uint8_t f0x30a_8; \
    uint8_t f0x30b_8; \
    uint8_t _pad_0x30c[3]; \
    uint8_t f0x30f_8; \
    uint8_t f0x310_8; \
    uint8_t _pad_0x311[7];
struct class_1461a1ac0 { union { struct class_1461a1ac0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a1ac0 
#ifdef __cplusplus
__regs_t vf10(); struct class_1461a1ac0 * ctor(); struct class_1461a1ac0 * deleting_dtor(uint32_t a2); struct s_1400262f0_0 * vf107(uint32_t a2, uint64_t a3, float a4); uint64_t vf32(struct s_140004ce0_1 *a2); uint64_t vf9(); void * sub_1422bc520(); void dtor(); void vf108(); void vf16(struct s_141b14a60_1 *a2); void vf26(); void vf51();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a1ac0) == 792, "");
#define FD_FIELDS_class_1461a9730 FD_FIELDS_class_1466878a0 \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_1461a9730 { union { struct class_1461a9730_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a9730 
#ifdef __cplusplus
int8_t vf0(void *a2); struct class_1461a9730 * ctor(uint32_t a2, uint64_t a3); void vf8(struct class_1461a9730 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a9730) == 24, "");
#define FD_FIELDS_class_1461a9780 FD_FIELDS_class_1461a9730
struct class_1461a9780 { union { struct class_1461a9780_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a9780 
#ifdef __cplusplus
int8_t vf0(void *a2); struct class_1461a9780 * ctor(uint32_t a2, void *a3); void vf8(struct class_1461a9780 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a9780) == 24, "");
#define FD_FIELDS_class_1461a97d0 FD_FIELDS_class_1461a9730
struct class_1461a97d0 { union { struct class_1461a97d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a97d0 
#ifdef __cplusplus
int8_t vf0(void *a2); struct class_1461a97d0 * ctor(uint32_t a2, void *a3); void vf8(struct class_1461a97d0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461a97d0) == 24, "");
struct s_141b14a60_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b14a60_1) == 24, "");
#define s_141b15150_0 class_1461a1ac0

struct class_1461a1ac0;
struct class_1461a9780;
struct class_146310f80;
struct s_141b14a60_1;
struct s_14131c200_0;
struct s_14131c280_1;

extern const uint8_t g_1461a9780[];
extern const uint8_t g_146316e20[];

void sub_141b14f30(void *a1);
void sub_141b14f40(void *a1);
void sub_141b14f50(void *a1);
void sub_141b14f60(void *a1);
void sub_141b14f70(void *a1);
void sub_141b14f80(void *a1);
void sub_141b14f90(void *a1);
void sub_141b14fa0(void *a1);
void sub_141b14fb0(void *a1);
void sub_141b14fc0(void *a1);
void sub_141b14ff0(void *a1);
void sub_141b15000(void *a1);
int32_t sub_141b15010(struct s_141b15010_0 *a1, struct s_141b15010_1 *a2, uint8_t a3);
void sub_141b15100(void *a1);
void sub_141b15110(void *a1);
void sub_141b15120(void *a1);
void sub_141b15130(void *a1);
void sub_141b15140(void *a1);

#ifdef __cplusplus
}
#endif

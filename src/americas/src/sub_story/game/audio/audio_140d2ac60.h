#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c9910.h"
#define s_140d2af60_32 s_1407e9180_32
#define s_140d2b0a0_0 s_140d2abc0_0
#define s_140d2af60_2 s_140d2ac60_1

#define FD_SLOTS_class_1466262b0 FD_SLOTS_class_1466261a0
struct class_1466262b0_vtbl { FD_SLOTS_class_1466262b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466262b0_vtbl) == 264, "");
#define FD_SLOTS_class_1466265e0 FD_SLOTS_class_1466261a0
struct class_1466265e0_vtbl { FD_SLOTS_class_1466265e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466265e0_vtbl) == 264, "");
#define FD_FIELDS_class_1466262b0 FD_FIELDS_class_1466261a0
struct class_1466262b0 { union { struct class_1466262b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466262b0 
#ifdef __cplusplus
int32_t vf23(struct s_1400668b0_32 *a2); int8_t vf30(); struct class_1466262b0 * ctor(); struct class_1466262b0 * deleting_dtor(uint32_t a2); uint128_t vf12(); uint64_t vf24(); uint64_t vf3(); void * vf28(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466262b0) == 1208, "");
#define FD_FIELDS_class_1466265e0 FD_FIELDS_class_1466261a0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x4b8_64;  \
            uint8_t f0x4c0_8; \
            uint8_t _pad_0x4c1[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x4b8[8]; \
            uint32_t f0x4c0_32; \
        }; \
    };
struct class_1466265e0 { union { struct class_1466265e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466265e0 
#ifdef __cplusplus
int32_t vf30(); int8_t vf17(uint64_t a2, uint128_t a3); int8_t vf18(uint64_t a2, uint8_t a3, uint32_t a4); int8_t vf2(struct s_1415816e0_1 *a2); int8_t vf21(struct s_1400668b0_32 *a2); int8_t vf23(struct s_1400668b0_32 *a2); struct class_1466265e0 * ctor(); struct class_1466265e0 * deleting_dtor(uint32_t a2); uint64_t vf13(); uint64_t vf19(void *a2); uint64_t vf27(); uint64_t vf29(); uint64_t vf3(); uint64_t vf4(); uint64_t vf6(); uint64_t vf7(); uint64_t vf8(); void * vf28(void *a2); void dtor(); void vf1(); void vf15(void *a2, void *a3); void vf22(); void vf25(uint128_t a2); void vf26(); void vf31(uint128_t a2); void vf32();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466265e0) == 1224, "");
struct s_140d2ac60_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[4];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[4];
    uint32_t f0x94_32;
    uint8_t f0x98_8;
    uint8_t f0x99_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2ac60_1) == 154, "");
#define s_140d2ac60_0 class_1466264d0
#define s_140d2ac60_32 class_1466264d0
#define s_140d2acc0_0 class_1466264d0
#define s_140d2ad40_0 class_1466264d0
#define s_140d2ad80_0 class_1466264d0
#define s_140d2ae80_0 class_1466264d0
#define s_140d2aee0_0 class_1466264d0
#define s_140d2af60_0 class_1466264d0
#define s_140d2b020_0 class_1466264d0
#define s_140d2ae20_32 class_146627d10

struct class_1466261a0;
struct class_1466263c0;
struct s_140d2ac60_1;
#define s_140d2acc0_0 class_1466264d0
struct class_1466264d0;
#define s_140d2ad40_0 class_1466264d0
struct class_1466264d0;
#define s_140d2ad80_0 class_1466264d0
struct class_1466264d0;
#define s_140d2ae80_0 class_1466264d0
struct class_1466264d0;
#define s_140d2aee0_0 class_1466264d0
struct class_1466264d0;
#define s_140d2af60_0 class_1466264d0
struct class_1466264d0;
struct s_140d2ac60_1;
#define s_140d2b020_0 class_1466264d0
struct class_1466264d0;
struct s_140d2abc0_0;

extern const uint8_t g_1466263c0[];

void sub_140d2acc0(struct s_140d2acc0_0 *a1);
void sub_140d2ad40(struct s_140d2ad40_0 *a1);
void sub_140d2ad80(struct s_140d2ad80_0 *a1, double a2);
uint128_t sub_140d2ae80(struct s_140d2ae80_0 *a1);
uint64_t sub_140d2aee0(struct s_140d2aee0_0 *a1);
int32_t sub_140d2af60(struct s_140d2af60_0 *a1, void *a2, struct s_140d2af60_2 *a3, struct class_1466261a0 *a4);
void *sub_140d2b020(struct s_140d2b020_0 *a1, void *a2);
uint64_t sub_140d2b0a0(struct s_140d2b0a0_0 *a1);
void *sub_140d2b170(uint8_t a1);

#ifdef __cplusplus
}
#endif

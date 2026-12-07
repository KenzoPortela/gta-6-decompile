#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb7290.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#define s_141de4d80_32 s_140001440_32
#define s_141de4d80_33 s_1418e95f0_16

#define FD_SLOTS_class_1462052c0 FD_SLOTS_class_146662050
struct class_1462052c0_vtbl { FD_SLOTS_class_1462052c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462052c0_vtbl) == 80, "");
#define FD_SLOTS_class_146479770 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146479770_vtbl { FD_SLOTS_class_146479770 } __attribute__((packed));
_Static_assert(sizeof(struct class_146479770_vtbl) == 56, "");
#define FD_SLOTS_class_146660fc0 FD_SLOTS_class_146660ef0
struct class_146660fc0_vtbl { FD_SLOTS_class_146660fc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146660fc0_vtbl) == 176, "");
#define FD_SLOTS_class_146661200 FD_SLOTS_class_146660ef0
struct class_146661200_vtbl { FD_SLOTS_class_146661200 } __attribute__((packed));
_Static_assert(sizeof(struct class_146661200_vtbl) == 176, "");
#define FD_SLOTS_class_1466612b0 FD_SLOTS_class_146660ef0
struct class_1466612b0_vtbl { FD_SLOTS_class_1466612b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466612b0_vtbl) == 176, "");
#define FD_SLOTS_class_146661380 FD_SLOTS_class_146660ef0
struct class_146661380_vtbl { FD_SLOTS_class_146661380 } __attribute__((packed));
_Static_assert(sizeof(struct class_146661380_vtbl) == 176, "");
#define FD_SLOTS_class_146661430 FD_SLOTS_class_146660ef0
struct class_146661430_vtbl { FD_SLOTS_class_146661430 } __attribute__((packed));
_Static_assert(sizeof(struct class_146661430_vtbl) == 176, "");
#define FD_SLOTS_class_146661500 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146661500_vtbl { FD_SLOTS_class_146661500 } __attribute__((packed));
_Static_assert(sizeof(struct class_146661500_vtbl) == 48, "");
#define FD_SLOTS_class_146661530 FD_SLOTS_class_1465f6400 \
    fn_t vf5;
struct class_146661530_vtbl { FD_SLOTS_class_146661530 } __attribute__((packed));
_Static_assert(sizeof(struct class_146661530_vtbl) == 48, "");
#define FD_SLOTS_class_146661580 FD_SLOTS_class_146660ef0
struct class_146661580_vtbl { FD_SLOTS_class_146661580 } __attribute__((packed));
_Static_assert(sizeof(struct class_146661580_vtbl) == 176, "");
#define FD_FIELDS_class_1462052c0 FD_FIELDS_class_146662050
struct class_1462052c0 { union { struct class_1462052c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462052c0 
#ifdef __cplusplus
struct class_1462052c0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462052c0) == 3888, "");
#define FD_FIELDS_class_146479770 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146479770 { union { struct class_146479770_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146479770 
#ifdef __cplusplus
void vf1(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146479770) == 24, "");
#define FD_FIELDS_class_146660fc0 FD_FIELDS_class_146660ef0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint8_t f0x1c_8; \
            uint8_t _pad_0x1d[3]; \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[47]; \
            union { uint32_t f0x50_32; float f0x50_f32; }; \
            uint8_t _pad_0x54[4]; \
            uint8_t f0x58_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x14[60]; \
            uint64_t f0x50_64; \
        }; \
    };
struct class_146660fc0 { union { struct class_146660fc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146660fc0 
#ifdef __cplusplus
int32_t vf7(struct class_14638e010 *a2, uint128_t a3); struct class_146660fc0 * ctor(); uint64_t vf2(struct class_14638e010 *a2); uint64_t vf6(struct s_1418a4180_1 *a2); void vf9(uint64_t a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146660fc0) == 89, "");
#define FD_FIELDS_class_146661200 FD_FIELDS_class_146660ef0 \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint8_t f0x1c_8;
struct class_146661200 { union { struct class_146661200_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146661200 
#ifdef __cplusplus
struct class_146661200 * ctor(); void vf7(struct class_14638e010 *a2, uint128_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146661200) == 29, "");
#define FD_FIELDS_class_1466612b0 FD_FIELDS_class_146660ef0 \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint8_t f0x1c_8;
struct class_1466612b0 { union { struct class_1466612b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466612b0 
#ifdef __cplusplus
struct class_1466612b0 * ctor(); uint64_t vf7(struct class_14638e010 *a2, uint128_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466612b0) == 29, "");
#define FD_FIELDS_class_146661380 FD_FIELDS_class_146660ef0 \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint8_t f0x1c_8; \
    uint8_t _pad_0x1d[3]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[20]; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[968]; \
    uint32_t f0x404_32; \
    uint8_t _pad_0x408[8]; \
    uint64_t f0x410_64;
struct class_146661380 { union { struct class_146661380_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146661380 
#ifdef __cplusplus
struct class_146661380 * ctor(); struct class_146661380 * vf0(uint32_t a2); uint64_t vf7(struct class_14638e010 *a2, uint128_t a3); void vf1(void *a2, struct s_1400016d0_33 *a3); void vf2(struct s_1446a05c0_1 *a2); void vf6(struct s_1418a4180_1 *a2); void vf9(uint64_t a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146661380) == 1048, "");
#define FD_FIELDS_class_146661430 FD_FIELDS_class_146660ef0 \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint8_t f0x1c_8;
struct class_146661430 { union { struct class_146661430_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146661430 
#ifdef __cplusplus
int32_t vf7(struct class_14638e010 *a2, uint128_t a3); struct class_146661430 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146661430) == 29, "");
#define FD_FIELDS_class_146661500 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[20]; \
    uint64_t f0x20_64;  \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64;
struct class_146661500 { union { struct class_146661500_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146661500 
#ifdef __cplusplus
int32_t vf5(); struct class_146661500 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146661500) == 56, "");
#define FD_FIELDS_class_146661530 FD_FIELDS_class_1465f6400
struct class_146661530 { union { struct class_146661530_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146661530 
#ifdef __cplusplus
int32_t vf5(); struct class_146661530 * ctor(); struct class_146661530 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146661530) == 3888, "");
#define FD_FIELDS_class_146661580 FD_FIELDS_class_146660ef0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint8_t f0x1c_8; \
            uint8_t _pad_0x1d[11]; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[948]; \
            uint32_t f0x3e0_32; \
            uint8_t _pad_0x3e4[684]; \
            uint64_t f0x690_64;  \
            uint16_t f0x698_16; \
            uint16_t f0x69a_16; \
            uint8_t _pad_0x69c[4]; \
            uint32_t f0x6a0_32; \
            uint32_t f0x6a4_32; \
            uint8_t _pad_0x6a8[4]; \
            uint32_t f0x6ac_32; \
            uint32_t f0x6b0_32; \
            uint32_t f0x6b4_32; \
            uint32_t f0x6b8_32; \
            uint8_t f0x6bc_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x14[1668]; \
            uint32_t f0x698_32; \
            uint8_t _pad1_0x69c[4]; \
            uint64_t f0x6a0_64; \
            uint8_t _pad1_0x6a8[8]; \
            uint64_t f0x6b0_64; \
        }; \
    };
struct class_146661580 { union { struct class_146661580_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146661580 
#ifdef __cplusplus
struct class_146661580 * ctor(); struct class_146661580 * vf0(uint32_t a2); uint64_t vf4(uint64_t a2, uint64_t a3); uint64_t vf5(uint8_t a2, struct s_140001440_32 *a3); void vf1(uint8_t a2, struct s_1400016d0_33 *a3); void vf16(struct s_1400016d0_33 *a2, uint16_t a3); void vf2(struct s_1446a05c0_1 *a2); void vf3(uint64_t a2, struct s_1400016d0_33 *a3); void vf6(struct s_1418a4180_1 *a2); void vf7(struct class_14638e010 *a2, uint128_t a3); void vf9(uint64_t a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146661580) == 1725, "");
#define s_141de4d80_34 class_14638e010
#define s_141de4e00_32 class_146628a10
#define s_141de4e00_34 class_146628a10
#define s_141de4e00_35 class_146628a10
#define s_141de4e00_36 class_146628a10
#define s_141de4e00_37 class_146628a10
#define s_141de4e00_38 class_146628a10
#define s_141de4e00_39 class_146628a10
#define s_141de4e00_40 class_146628a10
#define s_141de4e00_41 class_146628a10
#define s_141de4e00_42 class_146628a10
#define s_141de4e00_43 class_146628a10
#define s_141de4e00_44 class_146628a10
#define s_141de4e00_45 class_146628a10
#define s_141de4e00_46 class_146628a10
#define s_141de4e00_47 class_146628a10
#define s_141de4e00_48 class_146628a10
#define s_141de4e00_49 class_146628a10
#define s_141de4e00_50 class_146628a10
#define s_141de4e00_51 class_146628a10
#define s_141de4e00_52 class_146628a10
#define s_141de4e00_53 class_146628a10
#define s_141de4e00_54 class_146628a10
#define s_141de4e00_55 class_146628a10
#define s_141de4e00_56 class_146628a10
#define s_141de4e00_57 class_146628a10
#define s_141de4e00_58 class_146628a10
#define s_141de4e00_59 class_146628a10
#define s_141de4e00_60 class_146628a10
#define s_141de4e00_61 class_146628a10
#define s_141de4e00_62 class_146628a10
#define s_141de4e00_63 class_146628a10
#define s_141de4e00_33 class_146660ef0

struct class_146479770;
struct s_14004dc20_0;

extern const uint8_t g_146661e40[];
extern const uint8_t g_146661ef0[];
extern const uint8_t g_1466620d0[];
extern const uint8_t g_146662180[];
extern const uint8_t g_146662230[];
extern const uint8_t g_1466622e0[];
extern const uint8_t g_146662390[];
extern const uint8_t g_146662440[];
extern const uint8_t g_1466624f0[];
extern const uint8_t g_1466625a0[];
extern const uint8_t g_146662650[];
extern const uint8_t g_146662700[];
extern const uint8_t g_1466627b0[];
extern const uint8_t g_146662860[];
extern const uint8_t g_146662910[];
extern const uint8_t g_1466629c0[];
extern const uint8_t g_146662a70[];
extern const uint8_t g_146662b20[];
extern const uint8_t g_146662bd0[];
extern const uint8_t g_146662cb0[];
extern const uint8_t g_146662d60[];
extern const uint8_t g_146662e10[];
extern const uint8_t g_146662ec0[];
extern const uint8_t g_146662f70[];

uint64_t sub_141de4e00(int32_t a1);

#ifdef __cplusplus
}
#endif

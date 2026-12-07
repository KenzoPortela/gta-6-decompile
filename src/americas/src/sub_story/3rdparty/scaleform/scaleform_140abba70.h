#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

#define FD_SLOTS_class_146590010 FD_SLOTS_class_1466315c0 \
    fn_t vf99__purecall; \
    fn_t vf100; \
    fn_t vf101__purecall; \
    fn_t vf102__purecall; \
    fn_t vf103; \
    fn_t vf104; \
    fn_t vf105; \
    fn_t vf106; \
    fn_t vf107__purecall; \
    fn_t vf108__purecall; \
    fn_t vf109__purecall; \
    fn_t vf110; \
    fn_t vf111;
struct class_146590010_vtbl { FD_SLOTS_class_146590010 } __attribute__((packed));
_Static_assert(sizeof(struct class_146590010_vtbl) == 896, "");
#define FD_FIELDS_class_146590010 FD_FIELDS_class_1466315c0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x11c8[8]; \
            uint64_t f0x11d0_64;  \
            uint8_t _pad_0x11d8[48]; \
            uint64_t f0x1208_64;  \
            uint64_t f0x1210_64;  \
            uint64_t f0x1218_64; \
            uint8_t _pad_0x1220[8]; \
            uint32_t f0x1228_32; \
            uint8_t _pad_0x122c[4]; \
            uint64_t f0x1230_64;  \
            uint64_t f0x1238_64; \
            uint8_t _pad_0x1240[16]; \
            uint64_t f0x1250_64;  \
            uint8_t _pad_0x1258[23]; \
            uint8_t f0x126f_8; \
            uint8_t f0x1270_8; \
            uint8_t _pad_0x1271[13]; \
            uint8_t f0x127e_8; \
            uint8_t _pad_0x127f[7]; \
            uint64_t f0x1286_64; \
            uint8_t _pad_0x128e[34]; \
            uint8_t f0x12b0_8; \
            uint8_t _pad_0x12b1[3]; \
            uint32_t f0x12b4_32; \
            uint8_t _pad_0x12b8[4792]; \
            uint64_t f0x2570_64;  \
            uint64_t f0x2578_64;  \
            uint64_t f0x2580_64; \
            uint64_t f0x2588_64; \
            uint8_t _pad_0x2590[12024]; \
            uint64_t f0x5488_64;  \
            uint8_t _pad_0x5490[18144]; \
            uint64_t f0x9b70_64;  \
            uint64_t f0x9b78_64;  \
            uint64_t f0x9b80_64;  \
            uint64_t f0x9b88_64;  \
            uint64_t f0x9b90_64;  \
            uint64_t f0x9b98_64;  \
            uint64_t f0x9ba0_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x11c8[194]; \
            uint8_t f0x128a_8; \
        }; \
    };
struct class_146590010 { union { struct class_146590010_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146590010 
#ifdef __cplusplus
int32_t vf7(struct s_141d4ac70_1 *a2); int8_t vf8(); uint64_t vf111(struct s_1440405c0_1 *a2, struct s_14000c2f0_34 *a3, struct s_1406fedf0_2 *a4, uint64_t a5); uint64_t vf18(struct s_14007c4d0_32 *a2, void *a3, uint8_t a4); uint64_t vf51(struct s_14403b6f0_1 *a2, uint64_t a3); uint64_t vf56(); uint64_t vf63(void *a2, uint64_t a3, void *a4); uint64_t vf64(struct s_14403d4b0_1 *a2, void *a3); uint64_t vf66(uint64_t a2, void *a3, void *a4); uint64_t vf67(void *a2, void *a3, void *a4, uint8_t a5, uint8_t a6); uint64_t vf68(uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6); uint64_t vf69(struct s_1406fedf0_2 *a2, void *a3, void *a4); uint64_t vf90(uint64_t a2, uint64_t a3); uint64_t vf92(uint64_t a2, uint64_t a3, uint64_t a4); uint64_t vf95(struct s_14403e710_1 *a2); void vf110(void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9); void vf55(struct s_143427ee0_0 *a2); void vf86(uint32_t a2, uint32_t a3, void *a4); void vf87(struct s_140014250_35 *a2); void vf96(struct s_14403ef70_1 *a2); void vf97();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146590010) == 39848, "");

struct class_146590010;


#ifdef __cplusplus
}
#endif
